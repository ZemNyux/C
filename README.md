# C — учебные материалы и практикум

Небольшой репозиторий с исходными материалами и структурированным курсом по языку C.

## Практикум по C17

> От первых операций ввода-вывода — к массивам, матрицам, строкам и системам счисления.

В [курсе по C](course-c/README.md) собраны 16 последовательных уроков. В каждом есть объяснение темы и готовый пример `main.c`, который можно собрать отдельно.

| № | Тема | Урок |
|---:|---|---|
| 01 | Первый запуск: ввод и вывод | [Открыть урок](course-c/lessons/01-first-program/README.md) |
| 02 | Переменные и арифметические выражения | [Открыть урок](course-c/lessons/02-arithmetic/README.md) |
| 03 | Условия if и else | [Открыть урок](course-c/lessons/03-conditions/README.md) |
| 04 | Циклы и вложенные циклы | [Открыть урок](course-c/lessons/04-loops/README.md) |
| 05 | Одномерный массив | [Открыть урок](course-c/lessons/05-one-dimensional-arrays/README.md) |
| 06 | Сумма и среднее массива | [Открыть урок](course-c/lessons/06-array-sum-average/README.md) |
| 07 | Случайные числа и максимум | [Открыть урок](course-c/lessons/07-random-array-maximum/README.md) |
| 08 | Фильтрация элементов массива | [Открыть урок](course-c/lessons/08-filter-negative-values/README.md) |
| 09 | Двумерный массив | [Открыть урок](course-c/lessons/09-two-dimensional-arrays/README.md) |
| 10 | Минимум, максимум и перестановка строк | [Открыть урок](course-c/lessons/10-matrix-min-max-rows/README.md) |
| 11 | Отбор и сортировка элементов матрицы | [Открыть урок](course-c/lessons/11-matrix-filter-sort/README.md) |
| 12 | Вещественная матрица и диапазон | [Открыть урок](course-c/lessons/12-float-matrix-range/README.md) |
| 13 | Системы счисления | [Открыть урок](course-c/lessons/13-number-bases/README.md) |
| 14 | Символы и числовые коды | [Открыть урок](course-c/lessons/14-character-codes/README.md) |
| 15 | Строки: ввод имени | [Открыть урок](course-c/lessons/15-strings/README.md) |
| 16 | Выделение цифр числа | [Открыть урок](course-c/lessons/16-decimal-digits/README.md) |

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
