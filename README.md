# neo-softwareupdate

A sample C binary that checks for software updates, built with the GNU **make** build system.

---

## Repository layout

```
neo-softwareupdate/
├── LICENSE
├── Makefile        # GNU make build system
├── README.md
└── src/
    └── main.c      # C source
```

---

## Building with make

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

## License

MIT — see [LICENSE](LICENSE).
