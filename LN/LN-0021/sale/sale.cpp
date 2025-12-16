#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int n,m;
int a[100100];
int b[100100];
int sol;
int bb[21];

bool cmp(int x,int y){
    if(a[x]*1.0/(((sol>>(x-1))%2)+1)==a[y]*1.0/(((sol>>(y-1))%2)+1)){
        if(a[x]==a[y]){
            return 1;
        }
        return a[x]>a[y];
    }
    return a[x]*1.0/(((sol>>(x-1))%2)+1)>a[y]*1.0/(((sol>>(y-1))%2)+1);
}

signed main(){
    cin.tie(0);
    cout.tie(0);
    std::ios::sync_with_stdio(false);
    freopen("sale.in","r",stdin);

    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> a[i];
            b[i]=i;
        }
        int ans2=0;
        for(int i=0;i<=(1<<n)-1;i++){
            memset(bb,0x3f,sizeof(bb));
            sol=i;
            int ans1=0;
            sort(b+1,b+n+1,cmp);
            int sum=0;
            for(int j=1;j<=n;j++){
                if(sum+(((sol>>(b[j]-1))%2)+1)<=m){
                    sum+=(((sol>>(b[j]-1))%2)+1);
                    ans1+=a[b[j]];
                }
            }
            bb[0]=0;
            for(int j=1;j<=m;j++){
                bb[j]=0-bb[j];
            }
            for(int j=1;j<=n;j++){
                for(int k=m;k>1;k--){
                    bb[k]=max(bb[k],bb[k-(((sol>>(j-1))%2)+1)]+a[j]);
                }
                if((((sol>>(j-1))%2)+1)==1){
                    bb[1]=max(bb[1],bb[0]+a[j]);
                }
            }
            int max1=0;
            for(int j=1;j<=m;j++){
                max1=max(bb[j],max1);
                //cout << bb[j] << " ";
            }
            //cout << ":" << ans1;
            //cout << endl;
            if(ans1==max1){
                ans2++;
                //cout << i << endl;
            }
        }
        cout << ans2%998244353 << endl;
    }



    return 0;
}
