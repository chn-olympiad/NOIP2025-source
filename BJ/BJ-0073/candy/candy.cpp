#include<bits/stdc++.h>
#define int long long
using namespace std;

struct node{
    int val,f,ai,bi,i;
}l[200005];
node mk(int val,int f,int ai,int bi,int i){
    node a;
    a.val=val, a.f=f, a.ai=ai, a.bi=bi, a.i=i;
    return a;
}
bool cmp(node a,node b){
    if(a.val!=b.val)
        return a.val<b.val;
    return a.f>b.f;
}
int a[100005],b[100005],c[100005];
bool vis[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m,ans=0;
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i];
        l[i<<1]=mk(a[i]<<1,1,a[i],b[i],i);
        l[(i<<1)|1]=mk(a[i]+b[i],2,a[i],b[i],i);
    }
    sort(l,l+(n<<1),cmp);
    for(int i=0;i<(n<<1);i++){
        if(l[i].f==1){
            if(m<l[i].ai)
                break;
            m-=l[i].ai;
            ans++;
            vis[l[i].i]=1;
         //   cout<<l[i].i<<endl;
            continue;
        }
        if(vis[l[i].i]){
            ans--;
            m+=l[i].ai;
            vis[l[i].i]=0;
        }
        int x=m/l[i].val;
        ans += x*2;
        m -= x*l[i].val;
        //cout<<l[i].i<<' '<<l[i].val<<' '<<m<<' '<<ans<<endl;
        //cout<<m<<endl;
        for(int j=0;j<n;j++)
            c[j] = (vis[j]?b[j]:a[j]);
        sort(c,c+n);
        for(int j=0;j<n && c[j]<=m;j++){
            ans++;
            m-=c[j];
            //cout<<j<<' '<<m<<endl;
        }
        break;
    }
    cout<<ans;
    return 0;
}
