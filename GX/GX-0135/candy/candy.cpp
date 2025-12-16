#include<bits/stdc++.h>
using namespace std;

long long n, m,x[100010], y[100010],z[100010];
bool fl[100010];
long long co;
int main(){
    freopen("candy.in","r", stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i =0; i<n; i++){
        cin>>x[i]>>y[i];
        z[i]=x[i];
    };
    if(n==1){
        while(m>0){
            if(fl[0]==0){
                m-=x[0];
                fl[0]=1;
            } else {
                m-=y[0];
                fl[0]=0;
            };
            if(m>=0){
                co++;
            }
        };
        cout<<co; return 0;
    } else {
        for(int i=0; i<n; i++){
            for(int j=1;j<n; j++){
                if(x[j-1]+y[j-1]>x[j]+y[j]) {
                    swap(x[j-1],x[j]);
                    swap(y[j-1],y[j]);
                }
            }
        };
        while(m>0){
            if(fl[0]==0){
                m-=x[0];
                fl[0]=1;
            } else {
                m-=y[0];
                fl[0]=0;
            }
            if(m>=0){
                co++;
            }
        };
        cout<<co;
        return 0;
    }


}
