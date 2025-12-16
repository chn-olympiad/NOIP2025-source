#include <bits/stdc++.h>
using namespace std;
int n,m,a,b,res,dob=1500000009;
int s[100005];
inline int cal(int r){
    return (r-r%dob)/dob*2;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %d",&n,&m);
    for (int i=0;i<n;i++){
        scanf("%d %d",&a,&b);
        s[i]=a;
        dob=min(dob,a+b);
    }
    sort(s,s+n);
    for (int i=0;i<n;i++){
        if (i<n-1){
            if (s[i]+s[i+1]>dob || s[i]>m){
                res+=i+cal(m);
                if (m-cal(m)/2*dob>=s[i]) res++;
                break;}
            else m-=s[i];
        }
        else if (s[i]<=m) res+=max(1+cal(m-s[i]),cal(m));
    }
    cout<<res;
    return 0;
}
