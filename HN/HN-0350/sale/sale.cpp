#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
ll a[N],w[N],b[N];
bool cmp(int x,int y){
    return a[b[x]]*w[b[y]]==a[b[y]]*w[b[x]]?a[b[x]]>a[b[y]]:a[b[x]]*w[b[y]]>a[b[y]]*w[b[x]];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n;
        ll m,cnt=0;
        cin>>n>>m;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        sort(a,a+n,greater<>());
        for(int i=0;i<(1<<n);i++){
            vector<ll>v1,v2;
            for(int j=0;j<n;j++){
                if((i>>j)&1)w[j]=1,v1.push_back(a[j]);
                else w[j]=2,v2.push_back(a[j]);
                b[j]=j;
            }
            if(v1.size()%2==1)v1.push_back(0);
            sort(b,b+n,cmp);
            ll sum=0,sum1=0,cm=m;
            for(int j=0;j<n;j++){
                if(w[b[j]]<=m){
                    m-=w[b[j]];
                    sum+=a[b[j]];
                }
            }
            m=cm;
            int p1=0,p2=0;
            while(m>=2&&v1.size()>p1+1&&p2<v2.size()){
                ll top1=v1[p1]+v1[p1+1],top2=v2[p2];
                m-=2;
                if(top1<top2){
                    sum1+=top2;
                    p2++;
                }else{
                    sum1+=top1;
                    p1+=2;
                }
            }
            while(m>=2&&p2<v2.size()){
                m-=2;
                ll top2=v2[p2];
                sum1+=top2;
                p2++;
            }
            for(int j=p1;j<(int)v1.size();j++){
                if(m){
                    m--;
                    sum1+=v1[j];
                }
            }
            m=cm;
            if(sum1==sum)cnt++;
        }
        cout<<cnt<<"\n";
    }
    return 0;
}