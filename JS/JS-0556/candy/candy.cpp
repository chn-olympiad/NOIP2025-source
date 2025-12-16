#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;

struct st{
    double x;
    int ii;
    bool f=false;
    bool odd=true;
};
st w[MAXN*3];
long long y[MAXN];
int tot=0;
long long cnt[MAXN];
long long ans=0;
long long n,m;

bool cmp(st A,st B){
    return A.x<B.x;
}


inline long long read(){
    long long x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch<='9'&&ch>='0'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}

void solve(){
    tot--;
    sort(w,w+tot,cmp);
    for(int i=0;i<tot;i++){
        //cout<<w[i].x<<" "<<w[i].ii<<endl;
        if(w[i].f){
            /*while((m-2*(long long)w[i].x)>=0){
                ans+=2;
                cnt[w[i].ii]+=2;
                m-=(long long)2*w[i].x;
            }*/
            ans+=2*(m/(2*(long long)w[i].x));
            cnt[w[i].ii]+=2*(m/(2*(long long)w[i].x));
            m=m%(2*(long long)w[i].x);
        }
        else if(w[i].odd==1||(w[i].odd==0 && cnt[w[i].ii]%2==1)){
            if(m-(long long)w[i].x>=0){
                ans++;
                cnt[w[i].ii]++;
                m-=(long long)w[i].x;
            }
            else break;
        }
    }
    cout<<ans<<endl;
}

void pianfen(){
    //cout<<1<<endl;
    sort(y,y+n);
    while(m-y[0]>=0){
        m-=y[0];
        ans++;
    }
    cout<<ans<<endl;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int db=0;
    n=read();m=read();
    for(int i=1;i<=n;i++){
        long long a,b;
        a=read();b=read();
        y[i-1]=b;
        if(a==b) db++;
        w[tot].x=a*1.0;
        w[tot++].ii=i;
        w[tot].x=b*1.0;
        w[tot].odd=false;
        w[tot++].ii=i;
        w[tot].x=(a+b)/2;
        w[tot].f=true;
        w[tot++].ii=i;
    }
    if(db==n) pianfen();
    else solve();
    return 0;
}
