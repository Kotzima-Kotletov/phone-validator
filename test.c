#include "phone.h"
#include <assert.h>
#include <stdio.h>


int main(void) {

    // Валидные
    assert(is_valid_phone("+7(999) 123-45-67"));
    assert(is_valid_phone("+79991234567"));
    assert(is_valid_phone("89991234567"));
    assert(is_valid_phone("8 (999) 123-45-67"));
    
    // Невалидные
    assert(!is_valid_phone("+7(999) 123-45-6a"));
    assert(!is_valid_phone("+7(99) 123-45-67"));
    assert(!is_valid_phone("9991234567"));
    assert(!is_valid_phone("+7abc"));
    assert(!is_valid_phone(""));
    assert(!is_valid_phone("+7XXXXXXXXXXZZZ"));
    assert(!is_valid_phone("8999123456X"));

    
    printf("Тесты успешно пройдены!\n");

    return 0;
}