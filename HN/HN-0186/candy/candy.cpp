#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
int n;
const int N = 1e5+10;
long long m,ans=0,res=0,t,p=0;
struct node{
    long long x,y;
}a[N],b[N];
bool cmp(node a,node b){
    return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        b[i]=a[i];
    }
    sort(a+1,a+1+n,cmp);
    sort(b+1,b+1+n,cmp2);
    ans += m/(a[1].x+a[1].y);
    m-=ans*(a[1].x+a[1].y);
    ans*=2;
    p=ans;
    t=m;
    for(int i=1;i<=n&&t;i++){
        if(t>=b[i].x){
            t-=b[i].x;
            ans++;
        }
        if(t==0){
            break;
        }
    }
    int w = a[1].x+a[1].y;
    for(int k=1;k<=p;k++){
        t = m+k/2*w;
        if(k%2)t+=a[1].y;
        res=p-k;
        for(int i=1;i<=n&&t;i++){
            if(t>=b[i].x){
                t-=b[i].x;
                res++;
            }
            if(t==0){
                break;
            }
        }
        if(res<p)break;
        ans=max(ans,res);
    }
    cout<<ans;
    return 0;
}