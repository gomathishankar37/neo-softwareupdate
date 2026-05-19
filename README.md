# neo-softwareupdate

A sample C binary that checks for software updates.  
It is built with the GNU **make** build system and ships a **Yocto BitBake recipe** so it can be cross-compiled inside a Yocto/OpenEmbedded build environment.

---

## Repository layout

```
neo-softwareupdate/
├── LICENSE
├── Makefile                        # GNU make build system
├── README.md
├── src/
│   └── main.c                      # C source
└── meta-neo/                       # Yocto layer
    ├── conf/
    │   └── layer.conf
    └── recipes-neo/
        └── neo-softwareupdate/
            └── neo-softwareupdate_1.0.bb
```

---

## Building locally with make

```bash
# Build the binary
make

# Run it
./neo-softwareupdate
./neo-softwareupdate --version
./neo-softwareupdate --help

# Install to a staging directory (optional)
make install DESTDIR=/tmp/staging PREFIX=/usr

# Clean build artefacts
make clean
```

---

## Building with Yocto / OpenEmbedded

### 1. Add the meta-neo layer to your Yocto build

```bash
cd /path/to/your/yocto/build
bitbake-layers add-layer /path/to/neo-softwareupdate/meta-neo
```

Or add it manually to `conf/bblayers.conf`:

```
BBLAYERS += "/path/to/neo-softwareupdate/meta-neo"
```

### 2. Build the recipe

```bash
bitbake neo-softwareupdate
```

The compiled binary will be staged in the Yocto `sysroot` and packaged for your target image.

### 3. Add to your image (optional)

In your image recipe or `local.conf`:

```
IMAGE_INSTALL:append = " neo-softwareupdate"
```

---

## License

MIT — see [LICENSE](LICENSE).
