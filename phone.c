#include<string.h>
#include<ctype.h>
#include"phone.h"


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
