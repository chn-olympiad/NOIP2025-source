#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int maxn=1e5+7;
long long n,s[maxn],t[maxn],nm[maxn],sq[maxn];
long long m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
        long long x,y;
        cin>>x>>y;
        s[i]=x+y;
        t[i]=x;
    }
    sort(s+1,s+n+1);
    sort(t+1,t+n+1);
    for(long long i=1;i<=n;i++){
        sq[i]=sq[i-1]+t[i];
    }
    long long r=m%s[1],p=0,k=m/s[1];
    for(long long i=1;i<=n;i++){
        if(sq[i]>r){
            nm[p++]=i-1;
            r+=s[1];
        }
    }
    for(long long i=0;i<=p-1;i++){
        ans=max(ans,(k-i)*2+nm[i]);
    }
    cout<<ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
