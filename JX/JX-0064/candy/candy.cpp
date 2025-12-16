#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,mm,mr,cnt,ans,a[N],b[N];
struct node{
    int a,b;
}c[N];
vector<int>g;
bool cmp(node a,node b){
    return a.a < b.a;
}

int sol(int x){
    int d=x/b[1];
    int res=d*2;
    return res;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m; mm=mr=m;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        c[i].a=a[i],
        c[i].b=b[i];
        b[i]=b[i]+a[i];
    }
    sort(c+1,c+n+1,cmp);
    sort(b+1,b+n+1);
    sort(a+1,a+n+1);

    for(int i=1;i<n;++i){
        //cout<<a[i]<<'\n';
        if(a[i]+a[i+1]<b[1]){
            cnt=i+1;
            if(i==1)g.push_back(c[i].b);
            g.push_back(c[i+1].b);
        }
        else break;
    }
    //cout<<cnt<<' '<<'\n';
    for(int i=1;i<=cnt;++i)m-=a[i];
    int d=m/b[1];
    m=m%b[1];
    ans=ans+d*2+cnt;

    for(int i=cnt+1;i<=n;++i){
        g.push_back(c[i].a);
    }

    sort(g.begin(),g.end());
    for(int i:g){
        if(m>=i){
            m-=i;
            ++ans;
        }
        if(m<0)break;
    }

    int ans2=0;
    d=mm/b[1]; ans2=ans2+d*2;
    mm%=b[1];
    for(int i=1;i<=n;++i){
        if(mm>=a[i]){
            mm-=a[i];
            ++ans2;
        }
        if(mm<=0)break;
    }

    int pre=0;
    for(int i=1;i<=n;++i){
        pre=pre+a[i];
        ans=max(ans,sol(mr-pre)+i);
    }

    ans=max(ans,ans2);
    cout<<ans;
    return 0;
}