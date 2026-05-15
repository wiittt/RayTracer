# Raytracer

The program reads a scene description from a config file and outputs a rendered image in PPM format. The rendering is done by tracing rays from the camera into the scene, bouncing them off surfaces, and computing the final color based on the materials and lights they hit.

## Build

```bash
make
```

You need `libconfig++` installed on your system. The binary produced is `raytracer`.

Other targets:
- `make clean` removes object files
- `make fclean` removes object files and the binary
- `make re` rebuilds from scratch

## Usage

```bash
./raytracer exemples/conf.cfg > output.ppm
```

The output is written to stdout, so redirect it to a `.ppm` file. You can open `.ppm` files with most image viewers (GIMP, feh, etc.) or convert them with ImageMagick:

```bash
convert output.ppm output.png
```

## Scene configuration

Scenes are described in a `.cfg` file using the libconfig format. A scene has three sections: `camera`, `primitives` and `lights`. A working example is in [exemples/conf.cfg](exemples/conf.cfg).

### Camera

Defines where you look from and how the image is rendered.

- `resolution` : width and height of the output image in pixels
- `position` : camera position in the scene (x, y, z)
- `rotation` : camera rotation in degrees (x, y, z)
- `fieldOfView` : horizontal FOV in degrees
- `bounceLimit` : how many times a ray can bounce before being dropped
- `aliasingX` : number of rays cast per pixel for anti-aliasing (higher = smoother but slower)
- `gamma` : gamma correction applied to the final image

### Primitives

The shapes that make up the scene. Each primitive has a position, a color, and three material properties (`reflectivity`, `transparency`, `luminescence`), all between `0.0` and `1.0`.

- Spheres : defined by a center (x, y, z) and a radius `r`
- Planes : defined by a point (x, y, z) and an `axis` ("X", "Y" or "Z") used as the plane's normal
- Cones : defined by a vertex (x, y, z), an `axis` ("X", "Y" or "Z") and an `angle` in radians

### Lights

Sphere like shapes that emit light in every direction from a single position, they have a customizable size, color, intensity and position.

## Features

- Three primitive types: spheres, planes, cones
- Reflections
- Luminescence
- Multi-sample anti-aliasing
- Configurable max bounce depth
- Gamma correction on the final image

## Format notes

The parser is strict. A few things to watch out for:
- Float values must be written with a decimal point (`0.0`, not `0`)
- Color channels are integers between 0 and 255
- The `axis` field must be a string: `"X"`, `"Y"` or `"Z"`
- Missing or extra fields will make the program fail at startup

See [documentation/parsing.md](documentation/parsing.md) and [documentation/primitives.md](documentation/primitives.md) for more details.

## Authors

- Gabriel Witkiewicz : gabriel.witkiewicz@epitech.eu
- Robin Wipff : robin.wipff@epitech.eu
- Leandre Rocher : leadre.rocher@epitech.eu
