#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>
inline void read(T &x) {
    x=0;int f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if (ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+ch^48;ch=getchar();}
    x=f*x;
}
const int N=1e5+10;
int n;
ll m;
struct Can{
    int x,y,id;
}a[N];
bool cmp1(Can a,Can b) {
    return a.x<b.x;
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    int idx,cx;
    ll minn=(ll)1e18+10;
    for (int i=1;i<=n;i++) {
        int x,y;
        cin>>x>>y;
        a[i]={x,y,i};
        if ((ll)x+(ll)y<minn) {
            minn=x+y;
            cx=x;
            idx=i;
        }
    }
    sort(a+1,a+n+1,cmp1);
    // for (int i=1;i<=n;i++) {
    //     cout<<a[i].x<<" "<<a[i].y<<endl;
    // }
    int cnt=0,cur=1;
    while(2ll*a[cur].x<minn&&a[cur].x<=cx) {
        if (a[cur].id==idx){
            cur++;
            continue;
        }
        cnt++;
        // cout<<cur<<endl;
        m-=a[cur].x;
        cur++;
        
    }
    // cout<<idx<<endl;
    // cout<<cnt<<" "<<m<<endl;
    cnt+=2*(m/minn);
    m-=(m/minn)*minn;
    // cout<<cnt<<" "<<m<<endl;
    int xxx=cur-1;
    if (a[cur-1].id==idx) cur--;
    for (int i=cur;i<=n;i++) {
        if (m-a[i].x>=0) {
            m-=a[i].x;
            cnt++;
        }
    }
    if (m+a[xxx].x-minn>=0) {
        cnt++;
    }
    cout<<cnt<<endl;
    return 0;
}