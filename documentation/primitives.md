# Primitives Documentation

Available primitives in the Raytracer and how they are structured.

## Primitives Configuration

The `primitives` block holds the arrays of all available shapes in the scene. Every shape is grouped by its type and defines its own spatial coordinates and material logic.

### Spheres
Needs a center position (`x`, `y`, `z`) and a radius `r`.
```cfg
spheres = (
    { x = 0.0; y = 0.0; z = -1.0; r = 0.2; color = { r = 0; g = 0; b = 255; }; reflectivity = 0.2; transparency = 0.0; luminescence = 0.0; }
);
```

### Planes
Planes are defined by a starting point and a normal axis.
- `axis`: MUST be a string, either `"X"`, `"Y"` or `"Z"`.
```cfg
planes = (
    { x = 0.0; y = -0.2; z = 0.0; axis = "Y"; color = { r = 255; g = 255; b = 255; }; reflectivity = 0.0; transparency = 0.0; luminescence = 0.0; }
);
```

### Cones
Cones are defined by their vertex position, a direction axis, and an angle.
- `axis`: Strictly the same format as planes (`"X"`, `"Y"` or `"Z"`).
- `angle`: Float value in radians for the opening of the cone.
```cfg
cones = (
    { x = 0.4; y = 0.0; z = -1.5; axis = "Y"; angle = 0.4; color = { r = 255; g = 255; b = 0; }; reflectivity = 0.2; transparency = 0.0; luminescence = 0.0; }
);
```

**Material & Syntax Gotchas**:
- Colors (`r`, `g`, `b`) must be integers (0 up to 255).
- Properties like `reflectivity`, `transparency` and `luminescence` are floats. Libconfig is super strict about this, always put the `.0` (e.g. write `0.0` instead of just `0`), otherwise the parsing will crash!