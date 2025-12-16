#include<bits/stdc++.h>
using namespace std;
const int N=100086;
long long a,b,m[N],n[N],f[N],p,minn=1008610086,qi,ans,c=1;
struct r{
    int x;
    int y;
}e[N];
bool cmp(r a,r b){
    return a.x<b.x;
}
int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
     cin>>a>>b;
    for(int i=1;i<=a;i++){
        cin>>e[i].x>>e[i].y;
    }
    //cout<<"k";
    sort(e+1,e+1+a,cmp);
    for(int i=1;i<=a;i++){
        m[i]=e[i].x,n[i]=e[i].y;
        minn=min(minn,m[i]+n[i]);
    }
    for(int i=1;i<=a;i++){
        if(minn==m[i]+n[i]){
            //cout<<m[i]<<" "<<n[i]<<" ";
        }
    }
    for(int i=1;i<=a;i++){
        if(2*m[i]<minn&&b-m[i]>=0){
            b=b-m[i];
            f[c]=m[i];
            c=c+1;
            p=m[i],m[i]=n[i],n[i]=p;
            ans++;
            //cout<<m[i]<<" "<<n[i]<<" " <<b<<endl;
        }
    }
    qi=b/minn;
    //cout<<qi<<endl;
    ans+=qi*2;
    qi=qi*minn;
    b=b-qi;
    //cout<<b<<endl;
    for(int i=1;i<=a;i++){
        if(b-m[i]>=0){
            b=b-m[i];
            p=m[i],m[i]=n[i],n[i]=p;
            ans++;
        }
    }
    if(b+f[c-1]>=minn){
        ans++;
    }
    cout<<ans;
    return 0;
}
//3 3 2 4 3 5 4
