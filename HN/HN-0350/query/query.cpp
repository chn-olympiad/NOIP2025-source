#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e4+5;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n;
ll a[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    int q;
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        int len=r-l+1;
        ull ans=0;
        for(int i=1;i<=n;i++){
            ll k=-inf;
            deque<int>q;
            int cr=max(1,i-r+1)+r-1;
            for(int j=max(i,max(1,i-r+1)+l-1);j<cr;j++){
                while(!q.empty()&&a[q.back()]<a[j])q.pop_back();
                q.push_back(j);
            }
            for(int p=max(1,i-r+1);p<=i;p++){
                int L=max(i,p+l-1),R=p+r-1;
                if(L>n)break;
                while(!q.empty()&&q.front()<L)q.pop_front();
                if(R<=n){
                    while(!q.empty()&&a[q.back()]<a[R])q.pop_back();
                    q.push_back(R);
                }
                k=max(k,a[q.front()]-a[p-1]);
            }
            ull cnt=k*i;
            ans^=cnt;
        }
        cout<<ans<<"\n";
    }
    return 0;
}