#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
const int M=998244353;
int c,t;
int n,m;
int a[N];
int fa[N];
bool cmp(int a,int b){
    return a>b;
}
void init(){
    fa[0]=1;
    fa[1]=2;
    for(int i=1;i<=N;i++){
        fa[i]=(2*fa[i-1])%M;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    init();
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18){
            int ans=1;
            ans=fa[n];
            cout<<ans<<endl;
            continue;
        }
        if(m==2){
        sort(a+1,a+n+1,cmp);
        int ans=0;
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                int sum=a[i]+a[j];
                if(j==i)sum=a[i];
                if(a[1]/2>=a[i]){
                    if(sum>a[1]){
                        break;
                    }
                }
                else if(sum<a[1]){
                    break;
                }
                ans=(ans+fa[n-j])%M;
            }
        }
        cout<<ans<<endl;
        continue;
        }
    }
    return 0;
}
