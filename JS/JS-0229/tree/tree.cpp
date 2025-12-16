#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=9988353;
const int N=8003;
int fa[N];
int s[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            s[i]=0;
        }
        s[1]=0;
        for(int i=n;i>=2;i--){
            if(s[i]==0){
                s[fa[i]]++;
                s[i]=1;
            }
            else s[fa[i]]+=s[i]+1;
        }
        ll ans=0;
        for(int i=1;i<=n;i++){
            ans=ans+s[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}