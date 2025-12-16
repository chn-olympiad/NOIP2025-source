#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int M,N,n,m,ans=0;
int a[5005],b[5005],fa[5005],fb[5005],fc[5005];
double c[5005][2];

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>M>>N;
    while(N--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            fa[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            c[i][1]=a[i]/1;
            c[i][2]=a[i]/2;
            if(c[i][1]>=c[i][2]){
                ans++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
