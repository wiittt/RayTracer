# Parsing Documentation

## Introduction

The parsing step of the Raytracer is highly restrictive. Any syntax or format mistake in the configuration files immediately triggers an error, preventing the program from starting. Therefore the configuration file structure must be followed exactly.

## Library

The project uses Libconfig++ to parse configuration files.

## Why the structure matters
- **Libconfig++** expects a precise order and type for each field.
- A missing or misspelled key raises an exception as soon as the file is read.
- Nested sections must be properly closed.
- Numeric values must be of the correct type (float, int, bool).

> **Note**: even an extra space or stray comma can cause an error.

## Parsed elements

| Component          | Brief description                                       |
|--------------------|----------------------------------------------------------|
| `camera`           | resolution, position, rotation, fieldOfView, bounceLimit, aliasingX, gamma |
| `lights`           | List of lights: type (point), position (x y z) color (r g b) |
| `primitives`       | List of primitives: type (sphere, plane, cone), position (x y z), radius (r) for sphere, axis (x/y/z) for plane/cone, angle for cone, color (r g b), reflectivity, transparency, luminescence |
