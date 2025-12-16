#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int N=1e5+5;
int n,m,ans;
int u[N];
struct node{
    int x,y,sum,v;
}a[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    memset(a,0,sizeof a);
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+1+n,cmp);
    int minn=a[1].sum,vis=1;
    for(int i=2;i<=n;i++){
        if(a[i].sum<=minn){
            minn=a[i].sum;
            vis=i;
        }
    }
    int maxn=0,ca=0,c=0,cnt=0;
    for(int i=1;i<=n;i++){
        if(i!=vis){
            cnt++;
            c+=a[i].x;
            if(cnt>=2 && c<=a[vis].sum){
                maxn=cnt;
                ca=c;
                for(int j=1;j<=i;j++){
                    a[j].v=1;
                }
            }
        }
    }
    ans+=maxn;
    m-=ca;
    ans+=(m/a[vis].sum)*2;
    if(m%a[vis].sum!=0){
        for(int i=1;i<=n;i++){
            if(a[i].v==0){
                u[i]=a[i].x;
            }else{
                u[i]=a[i].y;
            }
            if(i==vis){
                u[i]=a[vis].x;
            }
        }
        sort(u+1,u+1+n);
        int temp=m%a[vis].sum;
        for(int i=1;i<=n;i++){
            if(u[i]<=temp){
                temp-=u[i];
                ans++;
            }
        }
    }
    cout<<ans<<endl;
    return 0;
}
