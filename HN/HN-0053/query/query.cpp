#include<bits/stdc++.h>
using namespace std;
int n;
const int N=5e4+5,N1=3e3+5;
typedef long long at;
const at Infa=1e18;
at a[N];
at qj[N1][N1];
int q;
typedef unsigned long long anst;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    cin>>q;
    int lenL,lenR;
    anst ans,sum;
    for(int qi=1;qi<=q;++qi){
        cin>>lenL>>lenR;
        for(int i=1;i<=n;++i){
            for(int j=i;j<=n;++j){
                if(i==j){
                    qj[i][j]=a[i];
                    continue;
                }
                qj[i][j]=qj[i][j-1]+a[j];
            }
        }
        for(int i=1;i<=n;++i){
            qj[0][i]=qj[i][n+1]=-Infa;
        }
        for(int l=1;l<=n;++l){
            for(int r=n;r>=l;--r){
                if(r-l+1>=lenL&&r-l+1<=lenR){
                    qj[l][r]=max(qj[l][r],max(qj[l-1][r],qj[l][r+1]));
                }
                else{
                    qj[l][r]=max(qj[l-1][r],qj[l][r+1]);
                }
            }
        }
        ans=0;
        for(int i=1;i<=n;++i){
            sum=anst(i)*anst(qj[i][i]);
            ans^=sum;
        }
        cout<<ans<<'\n';
    }
    return 0;
}