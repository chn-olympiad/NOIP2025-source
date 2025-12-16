#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long sum=0;
long long ans=0;
int n,m;
struct data{
    double v;
    double w;
    double x;
    int num;
}a[100010],aa[100010];
bool cmp(data xx,data yy){
    if(xx.x!=yy.x)return xx.x>yy.x;
    if(xx.v!=yy.v)return xx.v>yy.v;
    return xx.num<yy.num;
}
int f=0;
void get(int h,double sum,double cos,double cnt){
    if(h==n){

        if(sum>cnt){
            f=1;
            return;
        }
        return;
    }
    get(h+1,sum,cos,cnt);
    if(cos+a[h+1].w<=m){
        get(h+1,sum+a[h+1].v,cos+a[h+1].w,cnt);
    }
}

void dfs(int nn,int ww){

    a[nn].w=ww;
    a[nn].x=a[nn].v/a[nn].w;
    if(nn==n){
        sort(a+1,a+n+1,cmp);
        double cnt=0;
        int mm=m;
        for(int i=1;i<=n;i++){
            if(mm<=0)break;
            if(mm>=a[i].w){
                mm-=a[i].w;
                cnt+=a[i].v;
            }
        }
        f=0;
        get(0,0,0,cnt);
        if(!f)ans++;
        return;
    }
    dfs(nn+1,1);
    dfs(nn+1,2);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    if(c<=5){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i].v;
                a[i].num=i;
                aa[i].v=a[i].v;
                aa[i].num=i;
            }

            dfs(1,1);
            for(int i=1;i<=n;i++){
                 a[i].v=aa[i].v;
                    a[i].num=i;
            }
            dfs(1,2);
            cout<<ans%mod<<endl;
        }
    }
    if(c==7||c==8||c==9||c==14||c==15){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){

                cin>>a[i].v;

            }
            long long ans=1;
            for(int i=1;i<n;i++){
                ans=ans*2%mod;
            }
            long long cnt=0;
            for(int i=1;i<n-1;i++){
                for(int j=i+1;j<n;j++){
                    if(a[i].v+a[j].v<a[n].v){
                        if(a[i].v+a[j].v>a[n].v/2)cnt++;
                        if(a[i].v/2+a[j].v>a[n].v/2)cnt++;
                        if(a[i].v+a[j].v/2>a[n].v/2)cnt++;
                        cnt=cnt%mod;
                    }
                }
            }
            ans=(ans+ans+mod-cnt)%mod;
            cout<<ans<<endl;
        }
    }
    if(c==18){
        while(t--){
            cin>>n>>m;
            long long ans=1;
            for(int i=1;i<=n;i++){
                cin>>a[i].v;
                ans=ans*2%mod;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
