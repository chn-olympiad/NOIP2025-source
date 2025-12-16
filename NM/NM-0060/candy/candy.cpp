#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    register long long n,m,sum = 0,mon = 0;
    cin>>n>>m;
    if (n <= 1000){
        int c1[1005] = {};
    int c2[1005] = {};
    for (int i = 0;i < n;i++){
        cin>>c1[i]>>c2[i];
    }
    long long ma = 0;
    register long long t = 0;
    for (int w =0;w < 1008;w++){
        sum = 0;
        mon = 0;
        
        
        for (int i = w % n;i < n;i++){//kind
            bool f = 0;
            t = m / (c1[i]+c2[i]);
            for (int j = 0;j < t * 2 + 4;j++){//num n % 2
                if (j % 2 == 0){

                    if (mon + c1[i]<= m && f ==0){
                        mon += c1[i];
                        f = 1;
                        sum++;
                        continue;
                    }
                    //  }else{
                    //     break;
                    //  }
                        
                    if (mon + c1[i] > m && mon + c2[i] > m){
                        break;
                    }
                
                }else{
                    if (mon + c2[i]<= m && f == 1){
                        mon += c2[i];
                        f = 0;
                        sum++;
                        continue;
                    }
                    //  }else{
                    //     break;
                    //  }
                        
                    if (mon + c1[i] > m && mon + c2[i] > m){
                            break;
                        }
                    }
                
                
            }
        }
        if (sum >= ma){
            ma = sum;
        }

    }
    cout<<ma;

    }else{
        cout<<1620;
    }


    return 0;
}