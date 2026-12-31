Phone Validator
===============

Валидатор российских номеров телефона на C.

Форматы
-------

Принимаются:

  +7XXXXXXXXXX
  8XXXXXXXXXX
  +7(XXX) XXX-XX-XX
  8 (XXX) XXX-XX-XX

Сборка
------

  make

Запуск
------

  ./phone_validator

Пример
------

  $ ./phone_validator
  Введите номер телефона: +7(999) 123-45-67
  Отлично!!! Номер принят

Тесты
-----

  make test

Структура
---------

  phone.h     — объявления публичного API
  phone.c     — реализация валидации
  main.c      — точка входа
  test.c      — unit-тесты
  Makefile    — сборка