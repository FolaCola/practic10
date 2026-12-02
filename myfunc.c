#include <stdio.h>

int sravnenie(const char *s1, const char *s2){
    while(*s1 != '\0' && *s1==*s2){
        s1++;
        s2++;
    }
    return *s1-*s2; 
}

/*Функция 1:Подсчет каждого символа в тексте.*/
void task_1(void){
    unsigned int chet[256]={0};
    int i;
    int ch;
    while ((ch = getchar())!= EOF){
        chet[ch]++;
    }
    for (i=0; i<256;i++){
        if (chet[i]>0){
            if ( i == '\n'){
                printf("\\n\t%u\n",chet[i]);
            }
            else if (i=='\t'){
                printf("\\t\t%u\n",chet[i]);
            }
            else if (i=='\r'){
                printf("\\r\t%u\n",chet[i]);
            }
            else{
                printf("%c\t%u\n",i,chet[i]);
            }
        }
    }
} 
/*Функция 2/3: Определение колличесва букв межу первым словом и последним.*/
void task_23(void){
    int ch;
    int tek=0;
    int pred=0;
    int sum=0;
    int n=0;
    while ((ch=getchar())!= EOF){
        if (ch == '!' || ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r' 
        || ch == ',' || ch == '.' || ch ==  '?' || ch == ':' || ch == ';' ){
            if (tek>0){
                n+=1;
                if (n>2){
                    sum=sum+pred;
                }
                pred=tek;
                tek=0;
            }
        }
        else{
            tek+=1;
        }
    }
    if (tek>0){
        n+=1;
        if (n>2){
            sum=sum+pred;
        }
    }
    printf("%d\n",sum);
}
/*Функция 3/2: Подсчет слов которую имеют длину заданного пользвателем параметром.*/
int task_32(const char *s){
    int i=0;
    int srav=0;
    int tek=0;
    int ch=0;
    int count=0;
    while(s[i]!='\0'){
        if (s[i]<'0' || s[i]>'9'){
            printf("ERROR\n");
            return 3;
        }
    srav=srav*10+(s[i++]-'0');
    }
    while ((ch=getchar())!=EOF){
        if (ch == '!' || ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r' 
        || ch == ',' || ch == '.' || ch ==  '?' || ch == ':' || ch == ';' ){
            if(tek>0 && tek==srav){
                count++;
            }
            tek=0;
        }
        else{
            tek++;
        }
    }
    if (tek>0 && tek==srav){
        count++;
    }
    printf("%d\n",count);
    return 0;
}
/* Функция 4/9: Разделить слва на 2 части,оставить меньшую(вторую)*/
void task_49(void){
    int ch;
    int len=0;
    int word[256]={0};
    while ((ch = getchar())!=EOF){
        if (ch == '!' || ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r' 
        || ch == ',' || ch == '.' || ch ==  '?' || ch == ':' || ch == ';'){
            for (int i=(len+1) / 2;i<len;i++){
                putchar(word[i]);
            }
            len= 0;
            putchar(ch);
        }
        else{
            if (len<256){
                word[len++]=ch;
            }
        }
    }
    for (int i=(len+1) / 2;i<len;i++){
        putchar(word[i]);
    }
}