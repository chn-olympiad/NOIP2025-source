#include<bits/stdc++.h>
using namespace std;
int t;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        int fa[100001],ch[100001];
        for(int i=0;i<100001;i++){
            ch[i]=0;
        }
        for(int i=1;i<=n;i++){
            cin>>fa[i];
            ch[fa[i]]++;
        }
        int k=0;
        for(int i=n;i>0;i--){
            ch[fa[i]]+=ch[i];
        }
        int ans=0;
        for(int i=1;i<n;i++){
                //cout<<ch[i]<<" ";
            if(ch[i]>0)ans+=ch[i]+1;
        }
        cout<<ans<<endl;
    }
    return 0;
}
