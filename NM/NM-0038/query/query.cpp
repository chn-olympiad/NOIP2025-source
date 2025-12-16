#include<bits/stdc++.h>
using namespace std;
const int Min=-2e9;
const int N=5e4+10;
long long n,t,l,r,a[N],b[N],maxn,k[N],ma;
unsigned long long mt=1;
unsigned long long ss;
void f(long long j,long long i,long long le,long long re){
    while(le<=j&&re>=j){
        maxn=max(maxn,b[re]-b[le-1]);
        if(le==re)re++;
        else{
            le++;
        }
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
   //for(int i=1;i<=64;i++)
     //   mt*=2;
    cin>>n;
    for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=b[i-1]+a[i];
    }
    cin>>t;
    while(t--){
        cin>>l>>r;
        for(int j=1;j<=n;j++){
            ma=Min;
            maxn=Min;
            for(int i=l;i<=r;i++){
                if(i==1){
                    ma=max(ma,a[j]);
                }
                else if(j<i){
                    f(j,i,1,i);
                }
                else{
                    f(j,i,j-i+1,j);
                }
                ma=max(ma,maxn);
                k[j]=ma;
            }

        }
        ss=k[1];
        for(int i=2;i<=n;i++){
            ss^=(i*k[i]);
        }
        //ss%=mt;
        cout<<ss<<endl;
    }
    return 0;
}
