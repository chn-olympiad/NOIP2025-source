#include<iostream>
#include<cmath>
using namespace std;
const int N=50004;
const long long inf=-50000000000ll;
int n,lg,q,a[N];
int Q[N],head,tail;
long long s[N],ans[N],st[16][N];
unsigned long long final_ans;
void solve(int L,int R){
    for(int i=1;i<=n;i++){
        for(int l=max(1,i-R+1);l<=min(i,n-L+1);l++){
            int ll=max(l+L-1,i),rr=min(l+R-1,n);
            int j=log2(rr-ll+1);
            ans[i]=max(ans[i],max(st[j][ll],st[j][rr-(1<<j)+1])-s[l-1]);
        }
    }
    for(unsigned long long i=1;i<=n;i++)final_ans^=i*(unsigned long long)ans[i];
    cout<<final_ans<<'\n';
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    lg=log2(n);
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        st[0][i]=s[i];
    }
    for(int i=1;i<=lg;i++){
        for(int j=1;j<=n-(1<<i)+1;j++){
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
        }
    }
    cin>>q;
    while(q--){
        final_ans=0;
        for(int i=1;i<=n;i++)ans[i]=inf;
        int L,R;
        cin>>L>>R;
        if(L==R){
            head=1,tail=0;
            for(int i=1;i<=n;i++){
                if(i+L-1<=n){
                    while((head<=tail)&&(s[Q[tail]+L-1]-s[Q[tail]-1]<=s[i+L-1]-s[i-1]))tail--;
                    Q[++tail]=i;
                }
                while((head<=tail)&&(Q[head]+L-1<i))head++;
                ans[i]=s[Q[head]+L-1]-s[Q[head]-1];
            }
            for(unsigned long long i=1;i<=n;i++)final_ans^=i*(unsigned long long)ans[i];
            cout<<final_ans<<'\n';
        }
        else solve(L,R);
    }
    return 0;
}
