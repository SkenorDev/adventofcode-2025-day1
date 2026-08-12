#include <iostream>
#include <string>
#include <cstdio>
#include <fstream>
#include <sstream>

int main() {
    std::string userInput;

    std::ifstream file("input.txt");
    if (!file) {
        std::cerr << "Could not open input.txt\n";
        return 1;
    }

    std::ostringstream contents;
    contents << file.rdbuf();
    userInput = contents.str();

    int mod;
    int current=50;
    int input;
    int password=0;
    char buffer[5];
    const char *ptr = userInput.c_str();
    while(*ptr != '\0'){
        int index=0;
         while(*ptr != '\n' && *ptr != '\0'){
            buffer[index]=*ptr;
            ptr++;
            index++;
         }
        if(buffer[0]=='L'){
            mod = -1;
        }
        else{
              mod=1;
        }
        if (index==2){
            input = (buffer[1]- '0');
        }
        if (index==3){
            input = (buffer[1]- '0')*10;
            input = input + (buffer[2]- '0');
        }
        //in theory you can ignore anytihng past last 2 digits but im too lazy
        if (index==4){
            input = (buffer[1]- '0')*100;
            input = input + (buffer[2]- '0')*10;
             input = input + (buffer[3]- '0');
        }
        
      for (int i = 0; i < input; i++) {
    current += mod;

    if (current < 0) {
        current = 99;
    }
    if (current > 99) {
        current = 0;
    }

    if (current == 0) {
        password++;
    }
}

        if (*ptr == '\n') {
            ptr++;
        }
    }
    printf("%d",password);
    return 0;
}
