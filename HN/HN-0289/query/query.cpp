//t4
#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define int long long
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
#define N 50050
int a[N];
int sum[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
        // cout<<sum[i]<<'\n';
    }
    int q=read();
    while(q--){
        int li=read(),ri=read();
        ull ans=0;
        for(int i=1;i<=n;i++){
            int ansnum=-1e18;
            for(int len=li;len<=ri;len++){
                for(int j=max(i-len,0ll);j<=i-1;j++){
                    ansnum=max(ansnum,sum[j+len]-sum[j]);
                    // if(i==1){
                    // cout<<j+len<<" "<<j+1<<'\n';
                    // cout<<sum[j+len]-sum[j]<<'\n';}
                }
            }
            // if(ansnum!=-1e18)cout<<ansnum<<'\n';
            if(ansnum!=-1e18)ans^=ansnum*i;
        }
        cout<<ans<<'\n';
    }
}