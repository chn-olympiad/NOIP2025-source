#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+5;
const ll inf=1e17;
int n,m,pos;
ll minn=inf,ans,res,k,fin;
bool flag=0;
struct node{ll x,y,sum;int id;}w[maxn];
bool cmp(node a,node b){return a.x<b.x;}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w[i].x>>w[i].y;w[i].id=i;
        w[i].sum=w[i].x+w[i].y;
        if(minn>w[i].sum){
            pos=i;
            minn=w[i].sum;
        }
    }
    ans+=(m/minn)*2ll;k=ans;
    res=m-(ans/2ll)*minn;
    sort(w+1,w+n+1,cmp);
    for(int i=1;i<=n;i++) if(w[i].id==pos){pos=i;break;}
    for(int i=1;i<=n;i++){
        bool check=0;
        while(w[i].x>res){
            fin=max(ans,fin);
            if(flag==0) k--,res+=w[pos].y;
            else k--,res+=w[pos].x;
            if(k<0){check=1;break;}
            ans--;
            flag^=1;
        }
        if(check==1) break;
        if(i==pos) continue;
        ans++;
        res-=w[i].x;
    }
    cout<<fin<<"\n";
    return 0;
}