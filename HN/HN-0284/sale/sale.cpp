//AFO,no,fku
//goodbye
#include<bits/stdc++.h>
using namespace std;
const int XX=998244353;
int n,m;
long long a[50005],cnt,res;
bool cmp(int a,int b){return a>b;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        while(t--){
            cnt=0;
            cin>>n>>m;
            for(int i=1;i<=n;i++){cin>>a[i];}
            sort(a+1,a+1+n,cmp);int _m=m;
            for(int i=1;i<=n;i++){
                if(_m>=a[i]){_m-=a[i];cnt+=a[i];}
            }
            cout<<cnt<<"\n";
        }
        return 0;
    }
    while(t--){
        cnt=0;res=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){cin>>a[i];}
        sort(a+1,a+1+n,cmp);int _m=m;
        while(_m>0){_m-=a[i];cnt++;}
        if(_m<0){cnt--;}
        res=1;
        for(int i=cnt;i>=1;i++){
            int _cnt=0;
            for(int j=cnt;j<=n;j++){
                if(a[i]/2<a[j]){break;}
                _cnt=1;
            }
            res<<=_cnt;res%=XX;
        }
        res=res*((1<<(n-cnt))%XX);
        res%=XX;
        cout<<res<<"\n";
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
//go back to whk
//55555
//little wolfy,i will meet you in the heaven...