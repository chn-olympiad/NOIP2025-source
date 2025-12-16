#include<bits/stdc++.h>
#define ll long long
#define N   1010
using namespace std;
int c,t;
int n,m;
int a[N];
ll mi(int x){
    ll res=2,cnt=1;
    while(cnt*2<=x){
        res*=res;
        cnt*=2;
        //cout<<res<<" "<<cnt<<endl;
    }
    for(int i=cnt;i<x;i++){
        res*=2;
    }
    return res;
}

int read(){
    int f=1,x=0;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')    f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return f*x;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();t=read();
    while(t--){
        n=read(),m=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        if(m>n) cout<<1;
        else{
            int num=n-m;
            cout<<mi(num)<<endl;
        }
    }
    //cout<<mi(10);
    return 0;
}
