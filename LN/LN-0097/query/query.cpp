#include<bits/stdc++.h>
using namespace std;
int n;
int a[100000];
int q;
int k[100000];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    cin >> q;
    for(int i=1;i<=q;i++){
        int l,r;
        cin >> l,r;
        int p=r-l+1;
        long long ans=0;
        for(int j=1;j<=n;j++){
            if(j==1){
                ans=a[j]*j%(1<<64);
            }else{
                int k=j*a[j]%(1<<64);
                ans=ans^k;
            }
        }
        cout << ans << endl;
    }
    return 0;
}
