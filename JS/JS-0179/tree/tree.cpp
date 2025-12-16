#include<bits/stdc++.h>
using namespace std;

int T;
int n,m;
vector<int>sons[8010];

void clear(){

}

int a[10];
bool s[10][10];
int ans;
void getans(int x){
    s[x][a[x]]=1;
    for(int i:sons[x]){
        getans(i);
        for(int j=0;j<n;++j){
            s[x][j]|=s[i][j];
        }
    }
}

void solve(){
    cin>>n>>m;
    for(int i=2,f;i<=n;++i){
        cin>>f;
        sons[f].push_back(i);
    }
    if(n<=7){
        int lmt=pow(n,n),otp=0;
        for(int i=0;i<lmt;++i){
            ans=0;
            for(int j=1;j<=n;++j){
                for(int k=0;k<n;++k){
                    s[j][k]=0;
                }
                a[j]=(i/((int)pow(n,j-1)))%n;
            }
            getans(1);
            for(int i=1;i<=n;++i){
                for(int j=0;j<n;++j){
                    if(s[i][j]==0){
                        ans+=j;
                        break;
                    }
                }
            }
            otp=max(otp,ans);
        }
        cout<<otp<<"\n";
    }
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        clear();
        solve();
    }
}