#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll read(){
    char c=getchar();
    ll res=0;
    ll f=1;
    while(c>'9'||c<'0'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        res=(res<<3)+(res<<1)+(c^48);
        c=getchar();
    }
    return f*res;
}

void write(ll x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x<10){
        putchar(x+'0');
    }
    if(x>=10){
        write(x/10);
        putchar(x%10+'0');
    }
}

/*bool cmp(pair<int,int> x,pair<int,int> y){
    if(x.first==y.first) return x.second>y.second;
    else return x.first<y.first;
}*/

const int N=1e5+10;
//bool v[N*2]={false};
ll n,m;
pair<int,int>a[N];
pair<int,int>b[N];
int dp[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    //int tot=0;
    for(int i=1;i<=n;i++){
        int x,y;
        x=read();
        y=read();
        //tot++;
        a[i]={x,1};
        //tot++;
        b[i]={y+x,2};
    }
   //sort(a+1,a+1+tot);
    //sort(b+1,b+1+tot);
    //cout<<a[1].first<<a[2].first;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            if(a[i].first>j) continue;
            if(dp[j-a[i].first]+a[i].second>dp[j]){
                dp[j]=dp[j-a[i].first]+a[i].second;
            }
        }
    }
     for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            //cout<<a[i].first<<" "<<j;
            if(b[i].first>j) continue;
            if(dp[j-b[i].first]+b[i].second>dp[j]){
                dp[j]=dp[j-b[i].first]+b[i].second;
            }
        }
        //cout<<endl;
    }
    /*for(int i=1;i<=tot;i++){
        cout<<a[i].first<<" "<<a[i].second;
        cout<<endl;
    }*/
    /*for(int i=1;i<=m;i++){
        cout<<dp[i]<<" ";
    }*/
    //cout<<dp[10-a[3].first]+a[3].second;
    write(dp[m]);
    return 0;
}