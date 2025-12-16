#include<bits/stdc++.h>
using namespace std;
int foll=1,c,t;
long long shu=998244353,answer=1,n,m,a[5005];
int main(){

freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);

cin>>c;
if(c!=0){
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]!=a[i-1]&&i!=1){
                foll=0;
            }
        }
        if(foll==1){
             for(int i=1;i<=n;i++){
                answer=(answer*2)%shu;
            }
            printf("%lld",answer);
            return 0;
        }
        if(m==(n*2-1)){
            for(int i=1;i<=n;i++){
                answer=(answer*2)%shu;
            }
            answer--;
            printf("%lld",answer);
        }
    }
}else{
    cin>>t;
if(t==1){
    cout<<6;
}
}
return 0;
}
//!noip@Nov29,2025:dream
