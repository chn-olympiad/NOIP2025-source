#include<iostream>
#include<algorithm>
using namespace std;
long long c,t,m,n,a[5010],cnt;
bool sign=true;
struct candy{
    int id;
    double x;
    long long w;
}x[5010];
bool vis[5010];
bool cmp(candy a,candy b){
    if(a.x!=b.x)return a.x>b.x;
    return a.id<b.id;
}
long long maxn=0;
void dffs(long long mo,long long s){
    //cout<<mo<<s<<endl;
    for(int i=1;i<=n;i++){
        if(!vis[i]&&mo>=x[i].w){
            vis[i]=1;
            dffs(mo-x[i].w,s+a[x[i].id]);
            vis[i]=0;
        }
    }
    maxn=max(maxn,s);
}
void dfs(int d){
    if(d>n){
        long long mon=m;
        //cout<<n<<x[1].w<<x[2].w<<x[3].w<<x[4].w<<x[5].w<<endl;
        candy cop[5010];
        for(int i=1;i<=n;i++)cop[i]=x[i];
        sort(x+1,x+n+1,cmp);
        //cout<<x[1].id<<" "<<x[1].x<<" "<<a[x[1].id]<<"  "<<x[2].id<<" "<<x[2].x<<" "<<a[x[2].id]<<"  "<<x[3].id<<" "<<x[3].x<<" "<<a[x[3].id]<<"  \n";
        long long sum=0;
        for(int i=1;i<=n;i++){
            if(mon>=x[i].w){
                mon-=x[i].w;
                sum+=a[x[i].id];
                //cout<<a[x[i].id]<<endl;
            }
        }
        maxn=0;
        dffs(m,0);
        //cout<<sum<<" "<<maxn;
        if(sum==maxn)cnt++;
        //else if(sum<maxn)cout<<"       aaaaa";
        //cout<<endl;
        for(int i=1;i<=n;i++)x[i]=cop[i];
        return;
    }
    for(int i=1;i<3;i++){
        x[d].id=d;
        x[d].x=a[d]*1.0/i;
        x[d].w=i;
        dfs(d+1);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int r=0;r<t;r++){
        cin>>n>>m;
        sign=true;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[1])sign=false;
        }
        if(sign){
            cout<<((long long)1<<n)<<endl;
            continue;
        }
        cnt=0;
        dfs(1);
        cout<<cnt<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
