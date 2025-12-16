#include<bits/stdc++.h>
using namespace std;
const int N=1e4+520;
int p[N];
int s[N],a[N],vis[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int ans=-1;
        long long sum=0;
        if(m==1){
            cout<<n+1<<"\n";

         }
        else {
            for(int i=1;i<=n;i++){
                s[i]=0;
                a[i]=0;
            }
            for(int i=2;i<=n;i++){
                cin>>p[i];
                s[p[i]]++;
            }
            for(int i=1;i<=n;i++){
                for(int j=2;j<=n;j++){
                    if(p[j]==i){
                        a[i]++;
                        a[i]+=s[j];
                    }
                }
            }
         //   for(int i=1;i<=n;i++){
         //     cout<<a[i]<<" ";
         // }
         // cout<<"\n";
            for(int i=2;i<=n;i++){
                if(p[i]==1){
                    ans=max(a[i],ans);
                    if(a[i]!=0){
                        sum+=a[i]+2;
                    }
                    else{
                        sum+=1;
                    }
                }
            }
                cout<<sum+ans+2<<"\n";
            }
        }
        return 0;
}


