# Revised Julian Calendar

The calendar associated with Milutin Milanković and the 1923 Orthodox congress uses a 900-year cycle. Churches can use revised fixed feast dates and a separate Paschal computation. This distinction matters when reconstructing a liturgical record.

The InfiltratorOS calendar resource `revised-julian` implements the rules in the [Revised Julian Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=14) from page 14
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Revised Julian Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

The 900-year cycle repeats the leap pattern. A weekday comparison needs the cycle length modulo seven as well. No ecclesiastical or national cutover is applied.

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Revised Julian.so` and `/System/Resources/Manuals/Calendars/Revised Julian.pdf`. The package identifier remains `calendar-revised-julian`.
