#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;
struct Node
{
    int x,y;
    Node():x(0),y(0){}
    Node(int _x,int _y):x(_x),y(_y){}
} a[N];
bool cmp(Node a,Node b)
{
    if(a.x==b.x) return a.y<b.y;
    return a.x<b.x;
}
int n,m,m1,pos,ans,num,sum[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    m1=m;
    for(int i=1;i<=n;i++){
        int t1,t2;
        cin>>t1>>t2;
        a[i]=Node(t1,t2);
        sum[i]=t1+t2;
    }
    sort(a+1,a+n+1,cmp);
    sort(sum+1,sum+n+1);
    for(int i=1;i<=n;i++){
        if(a[i].x*2<=sum[1]&&m1>=a[i].x){
            ans++;
            m1-=a[i].x;
        }
        else {
            pos=i-1;
            break;
        }
    }
    ans+=(m1/sum[1])*2;
    m1%=sum[1];
    cout<<ans+(m1+a[pos].x>=sum[1])<<endl;
    return 0;
}
