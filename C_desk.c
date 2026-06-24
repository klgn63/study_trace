int compare(const void *a, const void *b) {
    int num1 = *(int *)a; 
    int num2 = *(int *)b; 

    if (num1 < num2) return -1;
    if (num1 > num2) return 1;  
    return 0;                   
}

/* 
--------------------------------------------- 3등 구하기 - 코드업
#include <stdio.h>

int main() {
    char name[51][20];
    int score[51], n,f=-1,s=-1,t=-1,fidx=0,sidx=0,tidx=0;
    scanf("%d", &n);
    for(int i=0; i<n; i++){
        scanf("%s %d", name[i], &score[i]);
    }
    for(int i = 0; i < n; i++) {
        if(score[i] > f) {
            t = s; tidx = sidx;
            s = f; sidx = fidx;
            f = score[i]; fidx = i;
        }
         else if(score[i] > s) {
            t = s; tidx = sidx;
            s = score[i]; sidx = i;
        }
          else if(score[i] > t) {
            t = score[i];
            tidx = i;
        }
    }
    printf("%s\n", name[tidx]);
}

--------------------------------------------- 기억해내기 - 코드업

#include <stdio.h>
#include <stdlib.h>
int main() {
    int N,Q,check[10000] = {0},n,q;
    scanf("%d", &N);
    for(int i=0; i<N; i++) {
        scanf("%d", &n);
        check[n] = 1;
    }
    scanf("%d", &Q);
    int* res = (int*)malloc(sizeof(int)*Q);
    int k=0;
    for(int i=0; i<Q; i++) {
        scanf("%d", &q);
        if (check[q] == 1) {
            res[k] = 1;
            k++;
        }
        else {
            res[k] = 0;
            k++;
        }
    }
    for(int j=0; j<Q; j++) {
        printf("%d ",res[j]);
    }
}
    --------------------------------------------- 자리배치 - 코드업

#include <stdio.h>
#include <stdlib.h>
int main() {
    int N,C,st[100] = {0};
    scanf("%d %d", &N, &C);
    for(int i=0; i<N; i++) {
        scanf("%d", &st[i]);
    }
    int Cp = N / C + 1;
    int (*res)[C] = malloc(sizeof(int) * Cp * 10);
    qsort(st,N,sizeof(int),compare);
    int ct = 0;
    for(int j = 0; j<Cp; j++) {
        for(int k=0; k<C; k++) {
            res[j][k] = st[ct];
            ct++;
        }
    }
    for(int j = 0; j<Cp; j++) {
        for(int k=0; k<C; k++) {
            if(res[j][k] != 0) {printf("%d ", res[j][k]);}
        }
        printf("\n");
    }
}

----------------------------------------- 휴지통 압축 문제 - 코드업

#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    scanf("%d", &n);
    n = ((n / 10) + ((n % 10) * 10)) * 2;
    n %= 100;
    printf("%d\n", n);
    if (n <= 50) {printf("GOOD\n");}
    else {printf("OH MY GOD\n");}
}

---------------------------------------- 2진수 변환

#include <stdio.h>
#include <stdlib.h>
int main() {
    int res[100];
    int n,t, ct = 0;
    scanf("%d", &n);
    if(n == 0) {
        res[0] = 0;
        ct++;
    }
    while (n > 0) {
        res[ct] = n % 2;
        n /= 2;
        ct++;
    }
    for(int j=ct-1; j>=0; j--) {
        printf("%d",res[j]);
    }
    printf("\n");
}
    
*/



