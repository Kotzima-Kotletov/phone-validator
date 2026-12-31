#include"phone.h"
#include<stdio.h>
#include<string.h>


int main() {


    char line[100];

    while(1){
        printf("Введите номер телефона: ");
        if(fgets(line, sizeof(line), stdin) == NULL){
            printf("\nВвод прерван\n");
            return 1;
        }
        line[strcspn(line, "\n")] = '\0';

        if(is_valid_phone(line)) {
            break;
        }

        printf("Некорректный ввод\n");
    }


    printf("Отлично!!! Номер принят\n");

    return 0;

}

