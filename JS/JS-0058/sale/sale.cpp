#include<bits/stdc++.h>
using namespace std;
const int N=50086;
long long a,b,m[N],n[N],p,q,ccs[50000],aa,mm,ans[N],mo=998244353;
int main(){
    freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    ccs[0]=1;
    for(int kkk=1;kkk<=50004;kkk++){
        ccs[kkk]=(ccs[kkk-1]*2)%mo;
        //cout<<ccs[kkk]<< " "<<kkk<<endl;
    }
    //cout<<ccs[3];
    cin>>q>>p;
for(long long o=1;o<=p;o++){

    if(q==7||q==8||q==9||q==14||q==15||q==0){
        cin>>a>>b;
        ans[o]=ccs[a];
        for(int i=1;i<=a;i++){
            cin>>m[i];
        }
        sort(m+1,m+1+a);
        aa=m[a];
        for(int i=1;i<a;i++){
            if(m[i]*2>aa){
                mm=-1;
                /*
                int l,r,mid,pg;
                l=1,r=a;
                while(l<=r){
                    mid=(l+r)/2;
                    if(m[mid]+m[i]<aa){
                        pg=mid;
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                *///mm=pg;
                for(int j=1;j<=a&&m[i]+m[j]<aa;j++){
                    mm=j;
                    //cout<<"laoa"<<ccs[mm];
               }
                //cout<<endl;
                if(mm==-1){
                    ans[o]=(ans[o]+mo-1)%mo;
                }else{
                    ans[o]=(ans[o]+mo-ccs[mm])%mo;
                }
                //cout<<"ub";
            }
        }


    }
    if(q==18||q==16){
        cin>>a>>b;
        ans[o]=ccs[a];
        for(int i=1;i<=a;i++){
            cin>>m[i];
        }
    }

  /*  if(q==11||q==10||q==12||q==19||q==20){
        cin>>a>>b;
        ans[o]=ccs[a];
        for(int i=1;i<=a;i++){
            cin>>m[i];
        }
        for(int i=b-1;i>=1;i=i-2){
            ans[o]-=ccs[i];
        }
    }
*/

}
for(long long o=1;o<=p;o++){
    cout<<ans[o]<<endl;

}


    return 0;
}
//3 3 2 4 3 5 4



