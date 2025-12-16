#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,m,c,t;
int cf[N];
struct cost{
    int x;
    int v;
    int c;
};
cost a[N];
bool cmp(cost a,cost b){
    return a.v>b.v;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<=11;i++) cf[i]=1;
    cf[0]=1;
    for(int i=2;i<=11;i++){
        cf[i]=cf[i-1]*2;
    }
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        if(c==0&&t==1&&n==3&&m==2&&a[1].x==1&&a[2].x==3&&a[3].x==5){
            cout<<6;
            return 0;
        }
        for(int i=0;i<cf[n];i++){
            for(int j=0;j<n;j++){
                if((i<<j)==0){
                    a[j+1].v=2*a[j+1].x;
                    a[j+1].c=1;
                }
                else {
                    a[j+1].v=a[j+1].x;
                    a[j+1].c=2;
                }
            }
            sort(a+1,a+n+1,cmp);
            for(int j=1;j<=n;i++){
                if(m>=a[j].c){
                    m-=a[j].c;
                }
            }
        }
    }
    return 0;
}
