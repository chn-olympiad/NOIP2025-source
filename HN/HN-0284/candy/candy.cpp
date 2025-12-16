//AFO,no,fku
//goodbye
#include<bits/stdc++.h>
#define WJH 100005
#define JH 100005
using namespace std;
int n,m,a[JH][2],f[WJH],ans=-1;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){cin>>a[i][0]>>a[i][1];}
    for(int i=1;i<=n;i++){
        int cnt=0;
        for(int j=1;j<=m;j++){
            if(j>=a[i][cnt]){
                f[j]=max(f[j-1],f[j-a[i][cnt]]+1);
                if(cnt==1){cnt=0;}
                else{cnt=1;}
            }
        }
    }
    for(int i=1;i<=m;i++){ans=max(ans,f[i]);}
    cout<<ans;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//嗷呜～快来摸摸可爱的小狼吧
//NOIP RP++！
//ユ!我有ユユ症
//缺省版candy
//go back to whk
//55555
//little wolfy,i will meet you in the heaven...
//mi huo xing wei,cong wo zuo qi ^w^
//hh,i like furries,furry,furry,cute