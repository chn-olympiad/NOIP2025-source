#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010,inf=1e18;

inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}


int maxn=0,ans,n;
vector<int> v;
struct zyx{
    int x,y;
}a[N];

bool cmp(int t1,int t2){
    return a[t1].x<a[t2].x;
}

int flag;

int get(int m){
    v.clear();
    for(int i=1;i<=n;i++){
        if(i==maxn&&flag==1)v.push_back(a[i].y);
        else v.push_back(a[i].x);
    }
    sort(v.begin(),v.end());
    int res=0;
    for(auto t:v){
        if(m>=t){
            m-=t;
            res++;
        }
    }
    return res;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    int m=read();
    a[0].x=inf;
    for(int i=1;i<=n;i++){
        a[i].x=read(),a[i].y=read();
        if(a[i].x+a[i].y<a[maxn].x+a[maxn].y){
            maxn=i;
        }
    }
    int M=a[maxn].x+a[maxn].y;
    int t=m/M*2,co=0;
    for(int temp=0;temp<=min(t,500ll);temp++){
        if(clock()*1.0/CLOCKS_PER_SEC>0.9)break;
        int sum=(t-temp)/2*M;
        flag=0;
        if((t-temp)%2)sum+=a[maxn].x,flag=1;
        co=max(co,t-temp+get(m-sum));
    }
    cout<<co;
    return 0;
}