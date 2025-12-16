#include<iostream>
#include<cmath>
#include<deque>
using namespace std;
typedef unsigned long long ull;
struct ask{
    int l,r;
    int id;
    /*
    friend bool operator <(node X,node Y){
        return X.l<Y.l;
    }
    friend bool operator >(node X,node Y){
        return X.l>Y.l;
    }
    */
}b[50005];
int a[50005];
long long s[50005];
long long st[50005][20];
int lg[50005];
int pw[25];
//ull tp[50005];
//ull dq[50005];
//ull ans[50005][1025];
long long maxn(int l,int r){
    int sz=lg[r-l+1];
    return max(st[l][sz],st[r-pw[sz]+1][sz]);
}
int main(){
    ios::sync_with_stdio(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
        st[i][0]=s[i];
        lg[i]=log2(i);
    }
    for(int j=1;j<=20;j++){
        for(int i=1;i<=n;i++){
            if(i+(1<<j)-1>n){
                break;
            }
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
    pw[0]=1;
    for(int i=1;i<=20;i++){
        pw[i]=pw[i-1]*2;
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>b[i].l>>b[i].r;
        if(b[i].l!=b[i].r){
            ull ans=0;
            for(int j=1;j<=n;j++){
                long long sum=-1e18;
                for(int k=max(1,j-b[i].r+1);k<=j;k++){
                    int L=max(j,k+b[i].l-1);
                    int R=min(k+b[i].r-1,n);
                    if(L>R){
                        continue;
                    }
                    //cout<<k<<' '<<L<<' '<<R<<'\n';
                    sum=max(sum,maxn(L,R)-s[k-1]);
                }
                ull tp=sum;
                tp*=j;
                ans^=tp;
            }
            cout<<ans<<'\n';
        }
        else{
            int sz=b[i].l;
            deque<int> dq;
            ull ans=0;
            for(int i=1;i<=n;i++){
                while(!dq.empty()&&dq.front()<i-sz+1){
                    dq.pop_front();
                }
                if(i+sz-1<=n){
                    long long cur=s[i+sz-1]-s[i-1];
                    while(!dq.empty()&&s[dq.back()+sz-1]-s[dq.back()-1]<cur){
                        dq.pop_back();
                    }
                    dq.push_back(i);
                }
                    ull tp=s[dq.front()+sz-1]-s[dq.front()-1];
                    tp*=i;
                    ans^=tp;
            }
            cout<<ans<<'\n';
        }
    }
    /*
    for(int i=1;i<=q;i++){
        for(int j=1;j<=n;j++){
            tp[j]=maxn(j+b[i].l-1,j+b[i].r-1)-s[j-1];
        }
        int dl=1,dr=0;
        for(int j=1;j<=n;j++){
            while(dl<=dr&&dq[dl])
        }
    }
    */
    return 0;
}
