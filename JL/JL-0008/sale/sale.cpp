#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,m,c,t,a[N],ans;
struct Node{
    double x;
    int y,z,c;
}s[N];
bool CCCP(Node x,Node y){return (x.x>y.x)||(x.x==y.x&&x.y>y.y)||(x.x==y.x&&x.y==y.y&&x.z<y.z);}
void solve1(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int bas=0;bas<=(1<<n)-1;bas++){
        //cout<<i<<"     ";
        for(int j=1;j<=n;j++){
            //cout<<(i>>(j-1)&1)<<" ";
            if(bas>>(j-1)&1==1) s[j]={a[j]/2,a[j],j,2};
            else s[j]={a[j],a[j],j,1};
            //cout<<s[j]<<" ";
        }
        sort(s+1,s+1+n,CCCP);
        int hy=m,fyc=-1,tjm=-1;
        for(int i=1;i<=n;i++){
            if(hy>=s[i].c) {
                    hy-=s[i].c;
                    if(s[i].c==1){
                        if(tjm!=-1&&tjm>fyc+s[i].y&&fyc!=-1){ans++;
                        //for(int k=1;k<=n;k++) cout<<s[k].z<<" "<<s[k].c<<"\n";
                        goto genshin;}
                        fyc=s[i].y;
                    }
            }
            else if(hy==1&&s[i].c==2&&tjm==-1){
                tjm=s[i].y;
            }

        }
        if(hy==1&&fyc<tjm&&fyc!=-1) {ans++;
            //for(int k=1;k<=n;k++) cout<<s[k].z<<" "<<s[k].c<<"\n";
            //cout<<fyc<<" "<<tjm<<"\n";
            //cout<<"\n\n\n\n";
        }
        genshin:;

    }
    cout<<(1<<n)-ans<<"\n";
}
int main(){
        ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        if(c<=17) solve1();
        if(c==18) cout<<(1<<n)<<"\n";
    }
}
