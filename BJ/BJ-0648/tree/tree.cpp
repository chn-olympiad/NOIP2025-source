#include<bits/stdc++.h>
using namespace std;
int a[10005];
int b[10005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        int n,m,w,sum=0;
        cin>>n>>m;
        for (int i=2;i<=n;i++){
            cin>>w;
            if (w==1) b[i]++;
            else a[w]++;
        }
        for (int i=2;i<=n;i++){
            if (b[i]){
                if (a[i]) sum=sum+a[i]+2;
                else sum++;
                a[1]=max(a[1],a[i]);
            }
        }
        sum=sum+a[1]+2;
        cout<<sum<<endl;
        for (int i=1;i<=10000;i++){
            a[i]=0;
            b[i]=0;
        }
    }
    return 0;
}
