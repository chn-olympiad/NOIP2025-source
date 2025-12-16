#include<bits/stdc++.h>
using namespace std;
#define maxn 50005
#define int long long
typedef unsigned long long ull;
int n/*,lg[maxn]={-1}*/,a[maxn]/*,st[20][maxn]*/,sum[maxn],tmp[3005],ans[3005][3005],q;
deque<pair<int,int> > qu;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=a[i]+sum[i-1];
    }
//        st[0][i]=a[i];
//        lg[i]=lg[i>>1]+1;
/*    for(int i=1;i<19;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st[i][j]=
        }
    }*/
    if(n<3002){
        for(int i=1;i<=n;i++){
            qu.clear();
            for(int j=1;j<=n;j++){
                if(j+i-1<=n){
                    while(!qu.empty()&&qu.back().first<=sum[j+i-1]-sum[j-1]){
                        qu.pop_back();
                    }
                    qu.push_back(make_pair(sum[j+i-1]-sum[j-1],j));
                }
                if(qu.front().second+i==j){
                    qu.pop_front();
                }
                ans[i][j]=qu.front().first;
            }
        }
        cin>>q;
        for(int i=1;i<=q;i++){
            int l,r;
            ull aa=0;
            cin>>l>>r;
            for(int i=1;i<=n;i++){
                int tmp=-(0x3f3f3f3f);
                for(int j=l;j<=r;j++){
                    tmp=max(tmp,ans[j][i]);
                }
                aa^=((ull)(tmp*i));

            }
            cout<<aa<<'\n';
        }
        return 0;
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        int l,r;
        ull aa=0;
        cin>>l>>r;
        if(l==r){
            qu.clear();
            for(int j=1;j<=n;j++){
                if(j+l-1<=n){
                    while(!qu.empty()&&qu.back().first<=sum[j+l-1]-sum[j-1]){
                        qu.pop_back();
                    }
                    qu.push_back(make_pair(sum[j+l-1]-sum[j-1],j));
                }
                if(qu.front().second+l==j){
                    qu.pop_front();
                }
                aa^=((ull)(qu.front().first*j));
            }
        }
        cout<<aa<<'\n';
    }
    return 0;
}