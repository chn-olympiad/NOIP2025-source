#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct zzd{
    float x;
    int y,id;
    bool f,fx;
}a[300005];
int n,uid[100005];
ll m,ans=0;
bool cmp(zzd a,zzd b){
   if(a.fx!=b.fx) return a.fx>b.fx;
   if(a.x!=b.x) return a.x<b.x;
   return a.f>b.f;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].y>>a[i+n*2].y;
        a[i+n].y=a[i].y+a[i+n*2].y;
        a[i].x=a[i].y;a[i+n*2].x=a[i+n*2].y;
        a[i+n].x=a[i+n].y*1.0/2;
        a[i].f=false;a[i+n].f=true;a[i+2*n].f=false;
        a[i].fx=true;a[i+n].fx=true;a[i+2*n].fx=false;
        a[i].id=i;a[i+n].id=i;a[i+n*2].id=i;
        uid[i]=0;
    }
    sort(a+1,a+3*n+1,cmp);
    for(int i=1;i<=3*n;i++){
        if(a[i].f==false&&m>=a[i].y){
            if(a[i].fx==true){
                m-=a[i].y;
                ans++;
                uid[a[i].id]=1;
            }
            else if(uid[a[i].id]==1){
                m-=a[i].y;
                ans++;
            }
        }
        else if(a[i].f==true){
            ans=ans+m/a[i].y*2;
            m=m%a[i].y;
        }
    }
    cout<<ans;
    return 0;
}
