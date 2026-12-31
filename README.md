# Phone Validator

Валидатор российских номеров телефона на C.

## Форматы

Принимаются:

- `+7XXXXXXXXXX`
- `8XXXXXXXXXX`
- `+7(XXX) XXX-XX-XX`
- `8 (XXX) XXX-XX-XX`

## Сборка

```bash
make
```

## Запуск

```bash
./phone_validator
```

## Пример

```bash
$ ./phone_validator
Введите номер телефона: +7(999) 123-45-67
Отлично!!! Номер принят
```

## Тесты

```bash
make test
```

## Структура

```
.
├── main.c # точка входа
├── phone.c # реализация валидации
├── phone.h # объявления публичного API
├── test.c # unit-тесты
├── Makefile # сборка
├── README.txt # этот файл
└── .gitignore # игнорируем бинарники
```
