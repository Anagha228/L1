#include <stdio.h>

int isSelfDistanceZero (int distance[4][4]) {
    int myTestVar= 0; 

    for (int i=0; i<=3; i++){
        for (int j=0; j<=3; j++){
            //printf("%d ",distance[i][j]);
        }
        //printf("\n");
    }
    //printf("end of loop\n");

    for (int i=0; i<=3; i++){
        for (int j=0; j<=3; j++){
            
            if (i==j && distance[i][j]==0){
                myTestVar =  myTestVar +1; 
                //printf("%d ",distance[i][j]);
        }
        }
        //printf("\n");
    }
    //printf("%d",myTestVar);
    
    if (myTestVar == 4){
        return 1;
    }else {
	return 0;
    }

}
