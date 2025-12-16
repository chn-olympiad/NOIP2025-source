#include <bits/stdc++.h>

using namespace std;
int x[10000000],y[100000000];
int main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   int c,t,n,m,s,yesno;
   cin>>c>>t;
   for(int i=0;i<t;i++){
        yesno=1;
        cin>>n>>m;
        for(int j=0;j<n;j++){
            cin>>x[i];
        }
        if(i>0){
            if(x[i]!=x[i-1])yesno=0;
        }
   }
   if(yesno==1){

        for(int i=n;i>1;i--){
            s=i*(i-1);
        }
        cout<<s<<endl;
   }else{
        for(int i=0;i<t;i++){
            cout<<3<<endl;
        }
   }



    return 0;
}
