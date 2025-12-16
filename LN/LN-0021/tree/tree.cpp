#include<bits/stdc++.h>
#define int long long
using namespace std;

int t;
int fa[100100];
int n,m;
int a[100100];
bool vis[1001000];
int ans;
int ans1;
bool num[15][15];

void solve(int x){

    for(int i=0;i<a[fa[x]];i++){
        a[x]=i;
        if(x==n){
            //cout << 1;
            memset(num,0,sizeof(num));
            for(int j=1;j<=n;j++){
                for(int it=j;it!=0;it=fa[it]){
                    num[it][a[j]]=1;
                }
            }
            ans1=0;
            for(int j=1;j<=n;j++){
                for(int k=0;k<=n;k++){
                    if(num[j][k]==0){
                        ans1+=k;
                        break;
                    }
                }
            }

            ans=max(ans,ans1);
        }else{
            solve(x+1);
        }
    }
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin >> t;
    while(t--){
        memset(a,0,sizeof(a));
        cin >> n >> m;
        ans=0;
        for(int i=2;i<=n;i++){
            cin >> fa[i];
        }
        a[0]=n;
        solve(1);
        cout << ans << endl;
    }

    return 0;
}
