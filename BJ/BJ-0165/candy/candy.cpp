#include<bits/stdc++.h>

int candy_x[100005],candy_y[100005];

long long m,num=0;
int n,M_,de=0;

using namespace std;

int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;

    for(int i=1;i<=n;i++)
        cin>>candy_x[i]>>candy_y[i];

    int min=1e9+7,min2=1e9+7,minx;//最小数+最小下标

    for(int i=1;i<=n;i++){
        if(min>(candy_x[i]+candy_y[i])){
          min = candy_x[i]+candy_y[i];//最小一二和
        }
    }

    while(1){

        min2=1e9+7;

        

        for(int i=1;i<=n;i++){
            if(min2>(candy_x[i])){
                min2 = candy_x[i];
                minx = i;//最小一
            }

        }


        if(min>m&&min2>m) break;

        if(min<(min2*2)&&!(min>m)){
            num += (m / min)*2;
            m = m % min;//两个一组买
        }else{
            m -= min2;
            num++;
            M_ = candy_x[minx];
            candy_x[minx] = candy_y[minx];
            candy_y[minx] = M_;
        }
        
    }

    cout<<num;
    
    return 0;
}
