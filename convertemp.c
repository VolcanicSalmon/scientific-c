#include <stdio.h>
#include <string.h>
int main(int argc, char* argv[]){
    float fahr, celc, kelv;
    float lo=0, up=100, step=10;
    float temp;
    int opt=0;
    if (strcmp(argv[1],"-k")==0){
        opt=1;
    }
    else if (strcmp(argv[1],"-f")==0){
        opt=2;
    }
    else if (strcmp(argv[1],"-c")==0){
        opt=0;
    }else{
        return 1;
    
    }
for(temp=lo; temp<=up;temp+=step){
    if(opt==0){
        float celc=(5.0/9.0)*(temp-32);
        printf("%8.1f F %8.1f C\n",temp,celc);
    }
    else if (opt==1){
        float kelv=(5.0/9.0)*(temp-32)+273.0;
        printf("%8.1f F %8.1f K\n",temp,kelv);
    }
    else if (opt==2){
        float fahr=(temp*9.0/5.0)+32;
        printf("%8.1f F %8.1f F\n",temp,fahr);
    }   
}
    return 0;
}
