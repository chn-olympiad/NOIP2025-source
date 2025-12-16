#include<bits/stdc++.h>
using namespace std;

const int N=8e3+5;
int a[N],b[N],sum,t,n,m,p[N],d[N];

int main(){
    freopen("tree1.in","r",stdin);
    //freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        memset(a,0,sizeof a);
        sum=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            scanf("%d",&p[i]);
            d[i]=d[p[i]]+1;
        }
        //for(int i=1;i<=n;i++) cout<<d[i]<<' ';
        for(int i=m;i>=0;i--){
            for(int j=1;j<=n;j++){
                if(d[j]!=i) continue;
                if(a[p[j]]>a[j]){
                    b[j]=a[p[j]]+1;
                    sum+=a[j]+1;
                }
                else{
                    b[j]=a[j]+1;
                    sum+=b[j]+1;
                }
                a[p[j]]=max(a[p[j]],b[j]);
            }
        }
        cout<<sum<<endl;
    }
    return 0;
}




























