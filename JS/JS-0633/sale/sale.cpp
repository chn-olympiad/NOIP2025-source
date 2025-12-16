#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,mod=998244353;
struct node{
    int a,w,id;
    bool operator <(const node &A) const{
        if(a*A.w!=w*A.a)  return a*A.w>w*A.a;
        if(a!=A.a)  return a>A.a;
        return id<A.id;
    }
}a[N],b[N];
int c,T,n,m,mm;
int ans=0;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        mm=m;
        ans=0;
        for(int i=0;i<n;i++){
            cin>>a[i].a;
            a[i].id=i;
        }
        for(int s=0;s<1<<n;s++){
            m=mm;
            for(int i=0;i<n;i++)  a[i].w=(s>>i&1)+1;
            int mx=0,now=0;
            for(int t=0;t<1<<n;t++){
                int cst=0,get=0;
                //cout<<"    "<<bitset<3>(t)<<" ";
                for(int j=0;j<n;j++){
                    if(t>>j&1){
                        //cout<<j<<" "<<a[j].a<<"  ";
                        cst+=a[j].w;
                        get+=a[j].a;
                    }
                }
                //cout<<" "<<cst<<" "<<get<<"\n";
                if(cst<=m)  mx=max(mx,get);
            }
            //out<<bitset<3>(s)<<" "<<a[0].w<<" "<<a[1].w<<" "<<a[2].w<<" "<<" "<<mx<<"\n";
            for(int i=0;i<n;i++)  b[i]=a[i];
            sort(b,b+n);
            for(int i=0;i<n;i++){
                if(m>=b[i].w){
                    m-=b[i].w;
                    now+=b[i].a;
                }
            }
            //cout<<bitset<5>(s)<<" "<<mx<<" "<<now<<"\n";
            if(mx==now)  ans++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
/*
Give me points!
Das war ein Befehl!
*/
