#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
const int M = 3e3+5;
long long n,q,maxx,l[N],r[N],sum[N],a[N];
long long f[N][35],val[N],tree[35*4][N],g[N][N];
void pushup(int rt,int id){
    tree[rt][id] = max(tree[rt<<1][id], tree[rt<<1|1][id]);
}
void build(int l,int r,int rt,int id){
    if(l==r){
        tree[rt][id] = f[id][l];
        return;
    }
    int mid = l+r>>1;
    build(l,mid,rt<<1,id);
    build(mid+1,r,rt<<1|1,id);
    pushup(rt,id);
}
long long query(int l,int r,int rt,int L,int R,int id){
    if(L<=l && r<=R){
        return tree[rt][id];
    }
    long long ans = -9e18;
    int mid = l+r>>1;
    if(L<=mid) ans = max(ans,query(l,mid,rt<<1,L,R,id));
    if(mid<R) ans = max(ans,query(mid+1,r,rt<<1|1,L,R,id));
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i = 1; i<=n; i++){
        cin>>a[i];
        sum[i] = sum[i-1]+a[i];
    }
    cin>>q;
    for(int i = 1; i<=q; i++){
        cin>>l[i]>>r[i];
        maxx = max(maxx,r[i]);
    }
    if(maxx<=32){
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=32; j++){
                f[i][j] = -9e18;
            }
        }
        for(int len = 1; len<=32; len++){
            for(int i = 1;i+len-1<=n; i++){
                int j = i+len-1;
                long long val = sum[j]-sum[i-1];
                for(int k = i; k<=j; k++){
                    f[k][len] = max(f[k][len],val);
                }
            }
        }
        for(int i = 1; i<=n; i++){
            build(1,32,1,i);
        }
        for(int i = 1; i<=q; i++){
            unsigned long long ans = 0;
            for(int j = 1; j<=n; j++){
                long long tmp = query(1,32,1,l[i],r[i],j);
                long long t = j;
                ans ^= (unsigned long long)t*(unsigned long long)tmp;
            }
            cout<<ans<<"\n";
        }
    } else if(n<=3000){
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=n; j++){
                f[i][j] = -9e18;
            }
        }
        for(int len = 1; len<=n; len++){
            for(int i = 1;i+len-1<=n; i++){
                int j = i+len-1;
                long long val = sum[j]-sum[i-1];
                for(int k = i; k<=j; k++){
                    f[k][len] = max(f[k][len],val);
                }
            }
        }
        for(int i = 1; i<=q; i++){
            unsigned long long ans = 0;
            for(int j = 1; j<=n; j++){
                long long tmp = -9e18;
                for(int k = l[i]; k<=r[i]; k++){
                    tmp = max(tmp,f[j][k]);
                }
                ans ^= (unsigned long long)tmp*(unsigned long long)j;
            }
            cout<<ans<<"\n";
        }
    }else{
        for(int i = 1; i<=q; i++){
            for(int j = 1; j<=n; j++) val[j] = -9e18;
            unsigned long long ans = 0;
            for(int len = l[i]; len<=r[i]; len++){
                for(int i = 1;i+len-1<=n; i++){
                    int j = i+len-1;
                    long long tmp = sum[j]-sum[i-1];
                    for(int k = i; k<=j; k++){
                        val[k] = max(val[k],tmp);
                    }
                }
            }
            for(int j = 1; j<=n; j++){
                ans ^= (unsigned long long)j*(unsigned long long)val[j];
            }
            cout<<ans<<"\n";
        }
    }
    return 0;
}
