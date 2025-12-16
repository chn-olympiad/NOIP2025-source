#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
long long n,q,a[N],h[N]={0};

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        h[i]=h[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        long long L,R;
        unsigned long long tot;
        cin>>L>>R;
        for(int i=1;i<=n;i++){
            long long res=-1000000000;
            for(int j=L;j<=R;j++){
                for(int k=max(i-j+1,1);k<=i;k++){
                    res=max(res,h[k+j-1]-h[k-1]);
                }
            }
            if(i==1)    tot=(unsigned long long)res;
            else    tot^=(unsigned long long)(res*i);
        }
        cout<<tot<<endl;
    }
    return 0;
}
/*
        IIIIIIIIIIIIIIIIIIII
        IIIIIIIIIIIIIIIIIIII
                IIII
                iIII
                IIII
                IIII
                IIII
                IIII
                IIII
        IIIIIIIIIIIIIIIIIIII
        IIIIIIIIIIIIIIIIIIII


        LLLL
        LLLL
        LLLL
        LLLL
        LLLL
        LLLL
        LLLL
        LLLL
        LLLL
        LLLLLLLLLLLLLLLLLLLLL
        LLLLLLLLLLLLLLLLLLLLL


            OOOOOOOOOOOO
        OOOOOOOOOOOOOOOOOOO
        OOOOO         OOOOO
        OOOOO         OOOOO
        OOOOO         OOOOO
        OOOOO         OOOOO
        OOOOO         OOOOO
        OOOOOOOOOOOOOOOOOOO
            OOOOOOOOOOOO


        VVVVV         VVVVV
         VVVVV       VVVVV
          VVVVV     VVVVV
           VVVVV   VVVVV
            VVVVVVVVVVV
             VVVVVVVV
              VVVVVV
               VVVV


        EEEEEEEEEEEEEEEEEE
        EEEEEEEEEEEEEEEEEE
        EEEEE
        EEEEE
        EEEEEEEEEEEEEEEEEE
        EEEEEEEEEEEEEEEEEE
        EEEEEEEEEEEEEEEEEE
        EEEEE
        EEEEE
        EEEEEEEEEEEEEEEEEE
        EEEEEEEEEEEEEEEEEE



          CCCCCCCCCCCCCC
        CCCCCCCCCCCCCCCCCC
        CCCCC
        CCCCC
        CCCCC
        CCCCC
        CCCCC
        CCCCCCCCCCCCCCCCCC
          CCCCCCCCCCCCCC


          CCCCCCCCCCCCCC
        CCCCCCCCCCCCCCCCCC
        CCCCC
        CCCCC
        CCCCC
        CCCCC
        CCCCC
        CCCCCCCCCCCCCCCCCC
          CCCCCCCCCCCCCC


        FFFFFFFFFFFFFFFFFF
        FFFFFFFFFFFFFFFFFF
        FFFF
        FFFF
        FFFFFFFFFFFFFFF
        FFFFFFFFFFFFFFF
        FFFF
        FFFF
        FFFF
        FFFF
*/
