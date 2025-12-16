#include <iostream>
using namespace std;
const int N=1e4+5;
#define ll long long
int n,q,L,R;
ll s[N][20],num[N],lg[N]={-1};
unsigned long long ans,tmp,pw[63]={1};
ll query(int l,int r){
    int d=lg[r-l+1];
    return max(s[l][d],s[r-pw[d]+1][d]);
}
void work(){
    ans=0;
    for(int i=1,k;i<=n;i++){
        num[i]=-2e9;
        for(int j=min(n-L+1,i);j>=max(i-R+1,1);j--){
            k=query(max(i,j+L-1),min(j+R-1,n));
            num[i]=max(num[i],k-s[j-1][0]);
        }
        //cout <<num[i]<<" ";
    }
    //cout << endl;
    for(int i=1;i<=n;i++){
        num[i]*=i;
        if(num[i]<0)tmp=num[i]+pw[63]+pw[63];
        else tmp=num[i];
        //cout<<num[i]<<" "<<tmp<<endl;
        ans^=tmp;
    }
    cout << ans <<endl;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=63;i++)pw[i]=pw[i-1]<<1;
    for(int i=1;i<=n;i++){
        lg[i]=lg[i>>1]+1;
        cin>>s[i][0];
        s[i][0]=s[i-1][0]+s[i][0];
    }
    for(int k=1;pw[k]<=n;k++){
        for(int i=1;i+pw[k]-1<=n;i++){
            s[i][k]=max(s[i][k-1],s[i+pw[k-1]][k-1]);
        }
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>L>>R;
        work();
    }
}
