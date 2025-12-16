//wblzsbxscl,dwhsjdsclghsyd
//rwmhyjh,wydqlyf,wlyhdsy,ywlwmghdmt
//wzcztqsbh,bzssmyy
//dwydjql,smsx,wzjsls(twl)
//sxrwhxn,yrbj,rgsy
//sxrwyyan
//sto_sxr_orz
//Ypa!!!
#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int n,q,a[N],s[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        unsigned long long ans=0;
        for(int i=1;i<=n;++i){
            int res=a[i];
            for(int l=1;l<=i;++l){
                    for(int r=i;r<=n;++r){
                        if(L<=r-l+1&&r-l+1<=R){
                            res=max(res,s[r]-s[l-1]);
                        }
                    }
                }
            unsigned long long ress;
            //cout<<"\n---------------\n"<<res<<"\n----------\n";
           if(res<0)ress=i*res+(1<<64);
           else ress=i*res;
           ans=ans^ress;
        }
       cout<<ans<<'\n';
    }
    return 0;
}
/*
4
2 4 5 -1
3
1 2
3 4
1 4
*/
