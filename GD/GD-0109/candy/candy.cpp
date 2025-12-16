#include<bits/stdc++.h>

#define int long long
#define mem(x,y) memset(x,y,sizeof(x))
#define rep(i,l,r) for(int i = l;i <= r;i ++)
#define dep(i,l,r) for(int i = l;i >= r;i --)

using namespace std;

int read(){
    int s = 0,w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){if(ch == '-')w = -1;ch = getchar();}
    while(ch >= '0' && ch <= '9')s = s * 10 + ch - '0',ch = getchar();
    return s * w;
}

void chkmax(int &x,int y){x = max(x,y);}

int n,m;
int sum[1000010];

vector <int> a,b;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    rep(i,1,n){
        int x,y;
        x = read(),y = read();
        a.push_back(x + y);
        b.push_back(x);
    }
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    int v1,v2;v1 = a[0],v2 = b[0];
    sum[0] = b[0];
    rep(i,1,n - 1)sum[i] = sum[i - 1] + b[i];
    dep(i,n,1)sum[i] = sum[i - 1];
   // rep(i,1,n)cout<<"i = "<<i<<",sum = "<<sum[i]<<endl;
    int now = m / v1 * v1;
    int ans = -1;
    int cnt = m / v1;
    chkmax(ans,cnt * 2);
    int pos = 0;
    while(1){
        while(1){
            if(pos == n)break;
            if(m - now < sum[pos + 1])break;
            pos ++;
        }
        chkmax(ans,cnt * 2 + pos);
        cnt --;
        now -= v1;
        if(cnt < 0)break;
    }
    cout<<ans;
}
