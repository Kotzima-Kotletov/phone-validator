#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<stdbool.h>


const char* t1 = "+7(XXX) XXX-XX-XX";
const char* t2 = "+7XXXXXXXXXX";
const char* t3 = "8XXXXXXXXXX";
const char* t4 = "8 (XXX) XXX-XX-XX";

bool matches_template(const char* s, const char* templ){
    
    if(strlen(s) != strlen(templ)) return false;

    for(size_t i = 0; templ[i] != '\0'; i++){
        if(templ[i] == 'X' && isdigit((unsigned char)s[i])){
            continue;
        }

        if(templ[i] != 'X' && templ[i] == s[i]){
            continue;
        }
        
        return false;
        
    }

    return true;
}

bool is_valid_phone (const char* s){

    if(s[0] != '+' && s[0] != '8'){
        return false;
    }

    if(s[0] == '+'){
        return matches_template(s, t1) || matches_template(s, t2);
    }

    if(s[0] == '8'){
        return matches_template(s, t3) || matches_template(s, t4);
    }

    return false;
}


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

