#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
struct xxs{
    long long v;
    double w;
    long long z,t;
    int id;
}a[200005];
bool cmp(xxs a ,xxs b){
    if(a.w!=b.w)return a.w<b.w;
    return a.v<b.v;
}
bool b[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int u,v;
        cin>>u>>v;
        a[i].v=1,a[i].w=u;
        a[i+n].v=2,a[i+n].w=(u+v)/2.0;
        a[i+n].z=v,a[i+n].t=u;
        a[i].id=i,a[i+n].id=i;
    }
    sort(a+1,a+2*n+1,cmp);
    for(int i=1;i<=2*n;i++){
        if(a[i].v==1){
            b[a[i].id]=1;
            if(m>a[i].w){
                m-=a[i].w;
                ans++;
            }
            else break;
        }
        else{
            ans+=(long long)(m/(a[i].z+a[i].t))*2ll;
            m-=(long long)(m/(a[i].z+a[i].t))*(a[i].z+a[i].t);
            for(int j=i-1;j>=1;j--){
                if(m+a[j].w>=a[i].z+a[i].t){
                    ans+=1;
                    break;
                }
            }
            break;
        }
    }
    cout<<ans;
    return 0;
}