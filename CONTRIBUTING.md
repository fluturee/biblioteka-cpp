# Si te kontribuosh

## Rregullat e ekipit
- Mos bej push direkt ne `main`. Dega `main` eshte e mbrojtur.
- Puno ne branch-in tend:
  - Flutura: `feature/menu`, `feature/setup`
  - Ensar: `feature/books`
  - Elmir: `feature/members`
  - Elton: `feature/loans`, `docs/readme`
- Bej commits te vogla me mesazhe te qarta:
  - `feat: ...` per funksionalitet te ri
  - `fix: ...` per rregullim gabimi
  - `docs: ...` per dokumentim
- Kur te perfundosh, hap nje Pull Request drejt `main`.

## Rishikimi i kodit (code review)
- Flutura rishikon PR-ne e Ensarit
- Ensari rishikon PR-ne e Elmirit
- Elmiri rishikon PR-ne e Eltonit
- Eltoni rishikon PR-ne e Fluturës

## Hapat
```bash
git clone https://github.com/fluturee/biblioteka-cpp.git
cd biblioteka-cpp
git checkout -b feature/emri-yt
# ... punon ne kod ...
git add .
git commit -m "feat: pershkrimi"
git push -u origin feature/emri-yt
```
Para se te nisesh punen cdo dite: `git checkout main && git pull`.

## Kompilimi
```bash
make        # kompilon programin
make run    # e kompilon dhe e nis
```
Ose me CMake:
```bash
mkdir build && cd build
cmake ..
cmake --build .
```
