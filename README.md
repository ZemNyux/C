# C — учебные материалы и практикум

Небольшой репозиторий с исходными материалами и структурированным курсом по языку C.

## Практикум по C17

> От первых операций ввода-вывода — к массивам, матрицам, строкам и системам счисления.

В [курсе по C](course-c/README.md) собраны 16 последовательных уроков. В каждом есть объяснение темы и готовый пример `main.c`, который можно собрать отдельно.

| № | Тема | Урок |
|---:|---|---|
| 01 | Первый запуск: ввод и вывод | [Открыть main.c](course-c/lessons/01-first-program/main.c) |
| 02 | Переменные и арифметические выражения | [Открыть main.c](course-c/lessons/02-arithmetic/main.c) |
| 03 | Условия if и else | [Открыть main.c](course-c/lessons/03-conditions/main.c) |
| 04 | Циклы и вложенные циклы | [Открыть main.c](course-c/lessons/04-loops/main.c) |
| 05 | Одномерный массив | [Открыть main.c](course-c/lessons/05-one-dimensional-arrays/main.c) |
| 06 | Сумма и среднее массива | [Открыть main.c](course-c/lessons/06-array-sum-average/main.c) |
| 07 | Случайные числа и максимум | [Открыть main.c](course-c/lessons/07-random-array-maximum/main.c) |
| 08 | Фильтрация элементов массива | [Открыть main.c](course-c/lessons/08-filter-negative-values/main.c) |
| 09 | Двумерный массив | [Открыть main.c](course-c/lessons/09-two-dimensional-arrays/main.c) |
| 10 | Минимум, максимум и перестановка строк | [Открыть main.c](course-c/lessons/10-matrix-min-max-rows/main.c) |
| 11 | Отбор и сортировка элементов матрицы | [Открыть main.c](course-c/lessons/11-matrix-filter-sort/main.c) |
| 12 | Вещественная матрица и диапазон | [Открыть main.c](course-c/lessons/12-float-matrix-range/main.c) |
| 13 | Системы счисления | [Открыть main.c](course-c/lessons/13-number-bases/main.c) |
| 14 | Символы и числовые коды | [Открыть main.c](course-c/lessons/14-character-codes/main.c) |
| 15 | Строки: ввод имени | [Открыть main.c](course-c/lessons/15-strings/main.c) |
| 16 | Выделение цифр числа | [Открыть main.c](course-c/lessons/16-decimal-digits/main.c) |

### Навигация

- [Все уроки и команды сборки](course-c/README.md)
- [План курса](course-c/docs/course-outline.md)
- [Карта «фотография → урок» с прямыми ссылками на исходники](course-c/docs/photo-map.md)
- [Примечания к распознаванию и адаптации кода](course-c/docs/transcription-notes.md)
- [Каталог исходных фотографий](%D0%9D%D0%BE%D0%B2%D0%B0%D1%8F%20%D0%BF%D0%B0%D0%BF%D0%BA%D0%B0/)

## Сборка примера

Для урока открой папку с исходником и собери его компилятором GCC:

```sh
gcc -std=c17 -Wall -Wextra -Wpedantic main.c -o lesson
./lesson
```

В Windows:

```powershell
gcc -std=c17 -Wall -Wextra -Wpedantic main.c -o main.exe
.\main.exe
```

## Источники и редактура

Уроки подготовлены по фотографиям из каталога [«Новая папка»](%D0%9D%D0%BE%D0%B2%D0%B0%D1%8F%20%D0%BF%D0%B0%D0%BF%D0%BA%D0%B0/). Фрагменты кода переписаны в чистом C17, а форматирование и имена переменных приведены к единому виду. Повторы и неоднозначные места зафиксированы в [карте фотографий](course-c/docs/photo-map.md) и [заметках](course-c/docs/transcription-notes.md).

Фотографии остаются в существующем каталоге; курс содержит текст и исходники программ.
