#include<bits/stdc++.h>
using namespace std;
int n,m,answer,c,t;
int *val;
int *f;
inline int read(){
    long long x=0,f=1;
    char ch;
    ch=getchar();
    while(!isdigit(ch)){
        ch=getchar();
    }
    while(isdigit(ch)){
    x=x*10+ch-'0';
    ch=getchar();
    }
    return x*f;
}

long long dpf(int zt[],int v[]){
    long long a[m+1]={};
    for(int i=1;i<=n;i++){
        for(long  long j=m;zt[i]+1<=j;j--){
            a[j]=max(a[j-zt[i]]+v[i],a[j]);
        }
    }
    return a[m];
}
long long txf(int zt[],int v[]){
    bool flag[m+1]={};
    long long ans=0;
    for(int i=1;i<=m;i++){
        double temp=0;
        int ti=0;
        for(int j=1;j<=m;j++){
            if(zt[i]!=0)continue;
            if(temp<double(v[i])/zt[i]){
                temp=double(v[i])/zt[i];
                ti=i;
            }
        }
        flag[ti]=1;
        ans+=v[ti];
    }
    return ans;
}
 int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	c=read();
	t=read();
	for(int turn=1;turn<=t;turn++){
        n=read();
        m=read();
        val=new int[n+1];
        long d=pow(2,n);
        f=new int[d+1];
        for(long long i=1;i<=d;i++){
            f[i]=0;
        }
        for(int i=1;i<=n;i++){
            val[i]=read();
        }
        for(long long i=1;i<=d;i++){
            f[i]=1;
            if(dpf(f,val)==txf(f,val)){
                answer=(answer+1)%998244353;
            }
        }
        cout<<answer;
        delete[]val;
        delete[]f;
    }
    return 0;
 }
