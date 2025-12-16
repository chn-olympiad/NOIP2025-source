#include <bits/stdc++.h>
using namespace std;
struct data{
    int l,r;
}d[1505];
int n,q;
long long a[50005],ans[100005],s[100005];
void sub1(){

}
void sub2(){
}
long long sa[100005];
/*
void build(int n){
    for(int i=1;i<=n;i++){
        st[i][0]=sa[i];
    }
    for(int j=1;j<=__lg(n);j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
}
int query(int l,int r){
    int k=__lg(r-l+1);
    return max(st[l][k],st[r-(1<<k)+1][k]);
}
*/
int dq[100005],h=1,t=0;
void subA(){
    for(int o=1;o<=q;o++){
        int len=d[o].l;
        for(int i=1;i<=n;i++){
            if(i+len-1<=n)
                sa[i]=s[i+len-1]-s[i-1];
            else
                sa[i]=-1e18;
        }
        for(int i=n+1;i<=2*n;i++){
            sa[i]=-1e18;
        }
        //build(n-len+1);
        h=1,t=0;

        for(int i=1;i<=n+len-1;i++){

            while(h<=t&&sa[dq[t]]<=sa[i]){
                t--;
            }
            dq[++t]=i;
            while(h<=t&&dq[h]<i-len+1){
                h++;
            }
            if(i>=len)
                ans[i-len+1]=sa[dq[h]];
        }
       // cout<<"cur val"<<endl;
       // for(int i=1;i<=10;i++){
     //       cout<<ans[i]<<" ";
      //  }
       // cout<<endl;
        unsigned long long res=0;
        for(int i=1;i<=n;i++){
           // ans[i]=query(max(i+1-len,1),min(n-len+1,i));
            res^=((unsigned long long)(i)*(unsigned long long)(ans[i]));
        }
        cout<<res<<"\n";
    }
}
signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    bool flglr=1;
    for(int i=1;i<=q;i++){
        cin>>d[i].l>>d[i].r;
        if(d[i].l!=d[i].r)
            flglr=0;
    }
    if(q==1&&n<=1000){
        sub1();
        return 0;
    }
    if(q<=50&&n<=3000){
        sub2();
        return 0;
    }
    if(flglr){
       // cerr<<"in same"<<endl;
        subA();
        return 0;
    }
    return 0;
}
