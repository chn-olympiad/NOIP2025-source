#include<bits/stdc++.h>
#define maxn 5005
#define ll long long
using namespace std;

const int p=998244353;
int c,t;
int tg[maxn];

ll ksm(int a,int z){
    ll w=a%p;
    ll r=1;
    while(z>0){
        if(z&1){
            r*=w;
            r%=p;
        }
        w=w*w;
        w%=p;
        z=z>>1;
    }
    return r;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        memset(tg,0,sizeof(tg));
        for(int i=0;i<n;i++){
            cin>>tg[i];
        }
        if(m==2*n-2){
            sort(tg,tg+n);
            //cout << tg[0] << endl << tg[1] << endl;
            int a=1;
            if(tg[0]==tg[1]||tg[0]*2<=tg[1]){
                a=0;
            }
            ll r=ksm(2,n)+p-a;
            r=r%p;
            cout << r << endl;
        }else{
            cout << ksm(2,n) << endl;
        }
    }
    
    return 0;
}