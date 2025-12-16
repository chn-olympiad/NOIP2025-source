#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ji[100009],ou[100009];
inline long long read(){
    long long x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    long long miz=0x3f3f3f3f3f3f3f3f;
    long long ans=0,ans1=0,sy;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ji[i]=read(),ou[i]=read();
        miz=min(miz,ji[i]+ou[i]);
    }
    sort(ji+1,ji+n+1);
    ans=ans1=m/miz;
    sy=m-ans*miz;
    ans*=2,ans1*=2;

    for(int i=1;i<=n;i++){
        if(ji[i]<=sy){
            ans1++;
            sy-=ji[i];
        }else{
            ans1-=1;
            sy+=miz-ji[i];
        }
        ans=max(ans,ans1);
    }

    cout<<ans;
    return 0;
}
