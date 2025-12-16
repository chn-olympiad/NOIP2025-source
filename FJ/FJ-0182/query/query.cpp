#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q;
    cin>>n;
    vector<int> a(n),fst(n+1);
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(i!=0){
            fst[i]=fst[i-1]+a[i];
        }else{
            fst[i]=a[i];
        }
    }
    cin>>q;
    for(int i=0;i<q;i++){
        int l,r;
        cin>>l>>r;
        vector<int> maxw(n,-2147483647);
        for(int j=l;j<=r;j++){ //size
            for(int k=0;k<=n-j;k++){
                int w;
                if(k==0){
                    w=fst[j-1];
                }else{
                    w=fst[j-1+k]-fst[k-1];
                }
                
                for(int k2=k;k2<k+j;k2++){
                    maxw[k2]=max(maxw[k2],w);
                }
            }
            
        }
        unsigned int ans=0;
        for(int i=0;i<n;i++){
            ans^=maxw[i] * (i+1);
            //cout<<maxw[i]<<' ';
        }
        cout<<ans<<endl;
    }
}
