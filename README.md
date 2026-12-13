# C — курс по языку C (лекции и лабораторные)

> Конспект, собранный из 56 фотографий лекций и лабораторных работ: от первого `printf` — до матриц, строк, систем счисления и выделения цифр числа.

![Language](https://img.shields.io/badge/language-C17-blue) ![License](https://img.shields.io/badge/license-MIT-green) ![Lessons](https://img.shields.io/badge/lessons-16-orange)

## Что внутри

Фотографии с лекций переработаны в **16 последовательных уроков**: в каждом — объяснение темы и готовый пример `main.c`, который собирается отдельно любым компилятором. Код переписан в чистом C17 с проверками ввода и границ массивов.

| № | Тема | Код |
|---:|---|---|
| 01 | Первый запуск: ввод и вывод | [main.c](course-c/lessons/01-first-program/main.c) |
| 02 | Переменные и арифметические выражения | [main.c](course-c/lessons/02-arithmetic/main.c) |
| 03 | Условия `if` и `else` | [main.c](course-c/lessons/03-conditions/main.c) |
| 04 | Циклы и вложенные циклы | [main.c](course-c/lessons/04-loops/main.c) |
| 05 | Одномерный массив | [main.c](course-c/lessons/05-one-dimensional-arrays/main.c) |
| 06 | Сумма и среднее массива | [main.c](course-c/lessons/06-array-sum-average/main.c) |
| 07 | Случайные числа и максимум | [main.c](course-c/lessons/07-random-array-maximum/main.c) |
| 08 | Фильтрация элементов массива | [main.c](course-c/lessons/08-filter-negative-values/main.c) |
| 09 | Двумерный массив | [main.c](course-c/lessons/09-two-dimensional-arrays/main.c) |
| 10 | Минимум, максимум и перестановка строк | [main.c](course-c/lessons/10-matrix-min-max-rows/main.c) |
| 11 | Отбор и сортировка элементов матрицы | [main.c](course-c/lessons/11-matrix-filter-sort/main.c) |
| 12 | Вещественная матрица и диапазон | [main.c](course-c/lessons/12-float-matrix-range/main.c) |
| 13 | Системы счисления | [main.c](course-c/lessons/13-number-bases/main.c) |
| 14 | Символы и числовые коды | [main.c](course-c/lessons/14-character-codes/main.c) |
| 15 | Строки: ввод имени | [main.c](course-c/lessons/15-strings/main.c) |
| 16 | Выделение цифр числа | [main.c](course-c/lessons/16-decimal-digits/main.c) |

## Структура репозитория

```
C/
├── Source.c                  # первая лабораторная в исходном виде (Цельсий → Фаренгейт)
├── course-c/
│   ├── README.md             # курс: уроки, сборка, карта источников
│   ├── docs/
│   │   ├── course-outline.md      # план курса с пояснением каждой темы
│   │   ├── photo-map.md           # карта «фотография → урок» (56 снимков)
│   │   └── transcription-notes.md # что менялось при переносе кода с фото
│   └── lessons/
│       └── 01…16-*/main.c        # по одному примеру на урок + README
└── Новая папка/              # каталог исходных фотографий (JPEG)
```

## Сборка примера

Нужен компилятор GCC. Из папки урока:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic main.c -o lesson
./lesson
```

В Windows (MinGW):

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic main.c -o main.exe
.\main.exe
```

## Навигация

- [Курс: уроки и карта источников](course-c/README.md)
- [План курса с пояснением тем](course-c/docs/course-outline.md)
- [Карта «фотография → урок»](course-c/docs/photo-map.md)
- [Примечания к распознаванию и адаптации кода](course-c/docs/transcription-notes.md)
- [Каталог исходных фотографий](%D0%9D%D0%BE%D0%B2%D0%B0%D1%8F%20%D0%BF%D0%B0%D0%BF%D0%BA%D0%B0/)
