// ENCODING: KOI8-R
#include <stdio.h>
#include "myfunc.h"

int main(int argc , char *argv[]){
    if (argc < 2){
        printf("ERROR: нужно ввести: ./task10 <маршрут>[Парпметр]<input>output\n");
        return 1;
    }
    else if (sravnenie(argv[1],"1")==0){
        if (argc != 2){
            printf("ERROR:./task10 <маршрут> <input>output\n");
            return 1;
        }
        task_1();
    }
    else if (sravnenie(argv[1],"2/3")==0){
        if (argc != 2){
            printf("ERROR:./task10 <маршрут> <input>output\n");
            return 1;
        }
        task_23();
    }
    else if (sravnenie(argv[1],"3/2")==0){
        if (argc != 3){
            printf("ERROR:./task10 <маршрут> [Парпметр] <input>output\n");
            return 1;
        }
        return task_32(argv[2]);
    }
    else if (sravnenie(argv[1],"4/9")==0){
        if (argc != 2){
            printf("ERROR:./task10 <маршрут> <input>output\n");
            return 1;
        }
        task_49();
    }
    else{
        printf("ERROR::./task10 <маршрут> [Парпметр] <input>output\n");
        return 1;
    }
    return 0;
}