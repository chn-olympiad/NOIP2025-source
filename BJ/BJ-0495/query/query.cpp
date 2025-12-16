#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
int n,q;
ll a[N],s[N],b[N],c[N];
struct node{
    int x,y;
    ll z;
};
bool cmp(node i,node j){
    return i.z>j.z;
}
int lowbit(int x){
    return x&(-x);
}
void update(int x,int d){
    while(x<=n) c[x]+=d,x+=lowbit(x);
}
int query(int x){
    int ans=0;
    while(x) ans+=c[x],x-=lowbit(x);
    return ans;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r; cin>>l>>r;
        vector<node> v;
        for(int i=1;i<=n;i++)
            for(int j=i+l-1;j<=min(i+r-1,n);j++)
                v.push_back((node){i,j,s[j]-s[i-1]});
        sort(v.begin(),v.end(),cmp);
        for(int i=1;i<=n;i++) c[i]=0;
        for(int i=1;i<=n;i++) update(i,1);
        for(node t:v){
            while(query(t.y)!=query(t.x-1)){
                int lt=t.x,rt=t.y,mid;
                while(lt<rt){
                    mid=(lt+rt)/2;
                    if(query(mid)-query(t.x-1)>0) rt=mid;
                    else lt=mid+1;
                }
                b[lt]=t.z;
                update(lt,-1);
            }
        }
        ull ans=0;
        for(int i=1;i<=n;i++){
            ull x=i,y=b[i];
            x*=y;
            ans^=x;
        }
        cout<<ans<<"\n";
    }
    return 0;
}