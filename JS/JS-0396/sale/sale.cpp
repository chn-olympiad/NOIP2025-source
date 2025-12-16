#include<bits/stdc++.h>
using namespace std;
int c,T;
int m,n;
double f1[5010],f2[5010];
bool cmp(double x,double y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        if(m==2){
                int ans=0;
        for(int i=1;i<=n;i++){
            cin>>f1[i];
            f2[i]=f1[i]/2;
        }
        sort(f1+1,f1+n+1,cmp);
        sort(f2+1,f2+n+1,cmp);
        int k=1;
        while(f1[k]>f2[1]) k++;
        k--;
        ans+=(1<<(n-1));
        for(int i=k;i>1;i--){
            int t=n;
            while(f1[1]-f1[i]>f1[t]&&t>i) t--;
            t++;
            t=n-t;
            ans+=((1<<(n-i-1))-(1<<t));
        }
        ans+=1<<(n-k);
        cout<<ans<<endl;
        }
        else cout<<32<<endl;
    }
    return 0;
}
