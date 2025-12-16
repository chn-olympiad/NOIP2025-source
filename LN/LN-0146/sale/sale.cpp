#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
long long a[5010];
long long y[5010];
const long long P=998244353;
int d[20];
vector<long long>p[4];
int ans=0;
long long c2[5010];
void dfs(int x){
    if(x>n){
        p[1].clear(),p[2].clear();
        for(int i=1;i<=n;i++){
            p[d[i]].push_back(a[i]);
        }sort(p[1].begin(),p[1].end());
        sort(p[2].begin(),p[2].end());
        int u=m,o=0;
        while(!p[1].empty()||!p[2].empty()){
            if(p[1].empty()){
                if(u>=2){
                    u-=2;
                    o+=p[2].back();
                }p[2].pop_back();
            }else if(p[2].empty()){
                if(u>=1){
                    u-=1;
                    o+=p[1].back();
                }p[1].pop_back();
            }else{
                if(p[1].back()*2>p[2].back()){
                    if(u>=1){
                        u-=1;
                        o+=p[1].back();
                    }
                    p[1].pop_back();
                }else{
                    if(u>=2){
                        u-=2;
                        o+=p[2].back();
                    }
                    p[2].pop_back();
                }
            }

        }p[1].clear(),p[2].clear();
        for(int i=1;i<=n;i++){
            p[d[i]].push_back(a[i]);
        }sort(p[1].begin(),p[1].end());
        sort(p[2].begin(),p[2].end());
        int s=o;
        u=m,o=0;
        if(u%2){
            if(!p[1].empty()){
                o+=p[1].back();
                p[1].pop_back();
            }u--;
        }int sz=p[1].size();
        while(sz>=2){
            long long h=p[1].back();
            p[1].pop_back();
            h+=p[1].back();
            p[1].pop_back();
            sz-=2;
            p[2].push_back(h);
        }if(!p[1].empty()){
            p[2].push_back(p[1].back());
            p[1].empty();
        }
        sort(p[2].begin(),p[2].end());
        while(!p[2].empty()&&u){
            o+=p[2].back();
            u-=2;
        }if(o==s)ans++;
        return;
    }d[x]=1;
    dfs(x+1);
    d[x]=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    y[0][0]=1;
    for(int i=1;i<=5000;i++){
        y[i][0]=y[i][i]=1;
        for(int j=1;j<i;j++){
            y[i][j]=(y[i-1][j]+y[i-1][j-1])%P;
        }
    }
    c2[0]=1;
    for(int i=1;i<=5000;i++){
        c2[i]=c2[i-1]*2%P;
    }
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }sort(a+1,a+n+1);
        if(n<=10){
            ans=0;
            dfs(1);
            printf("%d\n",ans);
        }else if(a[1]==a[n]||m==2*n-1){
            printf("%lld\n",c2[n]);
        }else if(m==2*n-2){
            long long h=c2[n];
            if(a[1]<a[2]&&a[1]*2>a[2]){
                h--;
            }h+=P;
            h%=P;
            printf("%lld\n",h);
        }else if(m==2){
            long long h=2;
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    long long s=c2[i-1];
                    if(j==n){
                        h+=s;
                        continue;
                    }if(a[j]*2>a[n]){
                        if(a[j]+a[i]>=a[n]){
                            h+=s;
                        }
                    }else{
                        if(a[j]+a[i]<=a[n]){
                            h+=s;
                        }
                    }h%=P;
                }
            }for(int i=1;i<=n-1;i++){
                if(a[i]*2<=a[n])h++,h%=P;
                else break;
            }
            printf("%lld\n",h);
        }/*else if(a[1]>500000000){
            long long h=0,q;
            if(m%2){
                q=1;
            }else{
                q=0;
            }for(int i=q;i<=n;i+=2){
                h+=y[n][i];
                h%=P;
            }for(int i=1-q;i<=n;i+=2){
                if(i>=m)h+=y[n][i],h%=P;
                else{
                    for(int j=n-i+1;j>=1;j--){
                        if(!i){
                            h++;
                            h%=P;
                            break;
                        }if(a[i]>=a[n-m+2-(m-i+1)/2]){
                            h+=y[n-j]
                        }
                    }
                }
            }
        }*/

    }
    return 0;
}
