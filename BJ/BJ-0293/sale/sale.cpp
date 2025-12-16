#include <iostream>
#define mod 998244353
#include <algorithm>

using namespace std;

long long quickpow(long long a,int b){//a的b次方
    long long num=1;
    long long base=a;
    while(b>0){
        if(b%2==1){
            num*=base;
            num%=mod;
        }
        base=base*base;
        base%=mod;
        b=b/2;
    }
    return num;
}

struct good{
    long long a;
    int w;
    friend bool operator<(good x,good y){
        if(1.0*x.a/x.w==1.0*y.a/y.w)return x.a>y.a;
        return 1.0*x.a/x.w>1.0*y.a/y.w;
    }
}c[100005];
int a[100005];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int cc,t;
    cin>>cc>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(cc<=5){
            int sum=(1<<n);
            int cnt=0;
            for(int i=0;i<sum;i++){
                int k=i;
                for(int j=1;j<=n;j++){
                    c[j].a=a[j];
                    if(k%2==0)c[j].w=1;
                    else c[j].w=2;
                    k=k/2;
                }
                sort(c+1,c+n+1);
                long long rchoice=0;
                int rm=m;
                for(int j=1;j<=n;j++){
                    if(rm-c[j].w>=0){
                        rchoice+=c[j].a;
                        rm-=c[j].w;
                    }
                    if(rm<=0)break;
                }
                long long bchoice=-1;
                for(int j=0;j<sum;j++){
                    int kk=j;
                    long long sum1=0;//货
                    int sum0=0;//钱
                    int h=1;
                    while(kk!=0){
                        if(kk%2==1){
                            sum0+=c[h].w;
                            sum1+=c[h].a;
                        }
                        h++;
                        kk/=2;
                    }
                    if(sum0<=m){
                        bchoice=max(bchoice,sum1);
                    }
                }
                if(bchoice==rchoice){
                    cnt++;
                }
            }
            cout<<cnt<<endl;
        }
        else {
            cout<<quickpow(2,n)<<endl;
        }
    }
    return 0;
}
