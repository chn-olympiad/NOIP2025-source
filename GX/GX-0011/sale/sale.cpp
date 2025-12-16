#include<bits/stdc++.h>
using namespace std;
struct sweet{
    long long a,w,val;
}s[5010];

long long n,m,cnt,crt,sum,ans,bns,cns,mls,lst,c,t,f[10010];
bool spa;
bool amp(sweet a,sweet b){
    return a.a<b.a;
}
bool cmp(sweet a,sweet b){
    return a.val>b.val;
}
void dfs(int x,int v){
    s[x].w=v;
    s[x].val=s[x].a/s[x].w;
    if(x==n){
        cnt=0;
        mls=m;
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=s[i].w;j--){
                f[j]=max(f[j],f[j-s[i].w]+s[i].a);
            }
        }
        crt=f[m];
        sort(s+1,s+1+n,cmp);
        for(int i=1;i<=n;i++){
            if(mls>=s[i].w){
                mls-=s[i].w;
                cnt+=s[i].a;
            }
        }
        if(cnt!=crt){
            sum--;
        }
        return ;
    }
    dfs(x+1,1);
    dfs(x+1,2);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=0;
        spa=1;
        sum=1;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>s[i].a;
            if(s[i].a!=s[i-1].a){
                spa=0;
            }
            sum*=2;
            sum%=998244353;
        }
        if(spa==1){
            cout<<sum<<'\n';
            continue;
        }
        if(n<=20){
            memset(f,0,sizeof(f));
            dfs(1,1);
            memset(f,0,sizeof(f));
            dfs(1,2);
            cout<<sum<<'\n';
            continue;
        }
        /*if(spa==0){
            sort(s+1,s+1+n,amp);
            //if(s[n].a/2<s[1].a) sum--;
            if(s[1].a+s[2].a<s[3].a&&s[2].a>s[3].a/2) sum--;
        }*/

        cout<<sum<<'\n';
    }
    return 0;
}


