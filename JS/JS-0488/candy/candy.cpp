#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+9000;
inline int read(){
    int f=1,res=0;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        res=res*10+c-'0';
        c=getchar();
    }
    return res*f;
}
int n;
long long m;
struct node{
    int x,y;
    long long sum;
}c[maxn];
bool cmp1(node a,node b){return a.sum<b.sum;}
bool cmp2(node a,node b){return a.x<b.x;}
int  main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++){
        x=read();
        y=read();
        c[i].x=x;
        c[i].y=y;
        c[i].sum=(long long)(x+y);
    }
    sort(c+1,c+n+1,cmp1);
    node mx=c[1];
    sort(c+1,c+n+1,cmp2);
    int idx=1;
    int ans=0;
    while(1){
        if(idx==n||c[idx].x+c[idx+1].x>mx.sum){
            break;
        }
        else {
            m=m-(c[idx].x+c[idx+1].x);
            idx+=2,ans+=2;
        }
    }
    ans=ans+2*(m/mx.sum);
    m=m-(mx.sum*(m/mx.sum));
    if(c[idx].x<=m)ans++;
    cout<<ans;
    return 0;
}
