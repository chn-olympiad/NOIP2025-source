#include<iostream>
#include<queue>
#include<vector>
#include<string.h>
#define pii pair<int,int>
#define fs first
#define sc second
using namespace std;
typedef long long ll;

const int maxn=1e5+5;

int n;
ll m,s;
ll ans,sum;

pii a[maxn];
bool vs[maxn];
int ps;

struct nd{
    int v,nx,id;
    bool operator <(const nd _)const{
        if(v!=_.v)return v>_.v;
        return nx>_.nx;
    }
};

priority_queue<nd>q;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].fs>>a[i].sc;
    for(int i=1;i<=n;i++)
        if(!ps||a[i].fs+a[i].sc<a[ps].fs+a[ps].sc||a[i].fs+a[i].sc==a[ps].fs+a[ps].sc)ps=i;
    memset(vs,0,sizeof vs);
    while(q.size())q.pop();
    s=m;
    sum=0,ans=m/(a[ps].fs+a[ps].sc)*2;
    if(m-m/(a[ps].fs+a[ps].sc)*(a[ps].fs+a[ps].sc)>=a[ps].fs)ans++;
    for(int i=1;i<=n;i++)q.push({a[i].fs,a[i].sc,i});
     while(1){
        int v=q.top().v,nx=q.top().nx,id=q.top().id;
        q.pop();
        if(s<v)break;
        if(vs[id]&&id!=ps)continue;
        s-=v;
        sum++;
        ll ns=s/(a[ps].fs+a[ps].sc)*2+sum;
        if(s-s/(a[ps].fs+a[ps].sc)*(a[ps].fs+a[ps].sc)>=a[ps].fs)ns++;
        ans=max(ans,ns);
        if(id==ps&&vs[id])break;
        vs[id]=1;
        q.push({nx,v,id});
    }
    cout<<ans;
    return 0;
}
