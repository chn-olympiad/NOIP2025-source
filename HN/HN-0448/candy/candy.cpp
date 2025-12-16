#include<bits/stdc++.h>
using namespace std;
struct candy{
    long long odd;
    long long even;
};
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m;
    cin>>n>>m;
    candy c[n];
    bool special_A=true;
    for(int i=0;i<n;i++){
        cin>>c[i].odd>>c[i].even;
        if(c[i].odd!=c[i].even) special_A=false;
    }
    if(n==1){
        int ans=0;
        while(m){
            if(ans%2==0){
                if(m>=c[0].odd) m-=c[0].odd,ans++;
                else m=0;
            }else{
                if(m>=c[0].even) m-=c[0].even,ans++;
                else m=0;
            }
        }
        cout<<ans;
        return 0;
    }
    if(special_A){
        int minn=-1;
        for(int i=0;i<n;i++)
            if(c[i].odd<minn || minn==-1) minn=c[i].odd;
        cout<<m/minn;
        return 0;
    }
    if(m<=10000){
        int f[m+1];
        memset(f,0,sizeof(f));
        for(int i=0;i<n;i++){
            for(int j=c[i].odd+c[i].even;j<=m;j++)
                f[j]=max(f[j-c[i].odd-c[i].even]+2,f[j]);
            for(int j=m;j>=c[i].odd;j--)
                f[j]=max(f[j-c[i].odd]+1,f[j]);
        }
        cout<<f[m];
        return 0;
    }

//using long long for ans
    return 0;
}