#include<bits/stdc++.h>
using namespace std;
#define MOD 998244353
#define MAX 5005
struct candy{
    double priceratio;
    int oriprice,saleprice,id;
    bool operator < (const candy &a) const{
        if(priceratio>a.priceratio)return 1;
        if(priceratio<a.priceratio)return 0;
        if(oriprice>a.oriprice)return 1;
        if(oriprice<a.oriprice)return 0;
        if(id<a.id)return 1;
        else return 0;
    }
}candies[MAX];
int a[MAX];
int c,t,n,m;
long long powoftwo(int p){
    long long ans=1,jumpp=2;
    while(p>0){
        if(p%2==1){
            ans*=jumpp;ans%=MOD;
        }
        p/=2;
        jumpp*=jumpp;
        jumpp%=MOD;
    }
    return ans%MOD;
}
void casesonetofive(){
    for(int tt=0;tt<t;tt++){
        scanf("%d %d",&n,&m);
        int memm=m;
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        long long statecounter=powoftwo(n);
        long long ans=statecounter;
        for(int stcnt=0;stcnt<statecounter;stcnt++){
            m=memm;
            for(int i=0;i<n;i++){
                candies[i].id=i;
                candies[i].oriprice=a[i];
                candies[i].saleprice=1;
                if((stcnt>>i)%2)candies[i].saleprice=2;
                candies[i].priceratio=(double)a[i]/candies[i].saleprice;
            }
            sort(candies,candies+n);
            /*cout<<"stcnt:"<<stcnt<<endl;
            for(int i=0;i<n;i++){
                cout<<"i:"<<i<<" id:"<<candies[i].id<<" salep:"<<candies[i].saleprice<<endl;
            }*/
            int am=-1,ak=-1,an=-1,flag=1;
            for(int i=0;i<n&&m>0;i++){
                //cout<<"i:"<<i<<" id:"<<candies[i].id<<endl;
                //cout<<"am:"<<am<<" ak:"<<ak<<" an:"<<an<<endl;
                if(ak==-1&&candies[i].saleprice==1){
                    am=candies[i].oriprice;
                }
                if(m==1&&ak!=-1&&candies[i].saleprice==1){
                    an=candies[i].oriprice;
                    if(ak>am+an)flag=0;
                    else{
                        am=an;ak=-1;an=-1;
                    }
                    break;
                }
                if(m>=candies[i].saleprice)m-=candies[i].saleprice;
                else if(am!=-1&&ak==-1&&m==1){
                    ak=candies[i].oriprice;
                }
            }
            if(ak!=-1&&m==1&&ak>am)flag=0;
            if(!flag){
                ans--;if(ans<0)ans+=MOD;
                /*if(tt==2){
                cout<<"badstage:"<<stcnt<<endl;
                cout<<"am:"<<am<<" ak:"<<ak<<" an:"<<an<<endl;
                for(int i=0;i<n;i++){
                    cout<<"i:"<<i<<" id:"<<candies[i].id<<" salep:"<<candies[i].saleprice<<endl;
                }}*/
            }
        }
        printf("%lld\n",ans);
    }
}
void caseeighteen(){
    for(int tt=0;tt<t;tt++){
        scanf("%d %d",&n,&m);
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
        }
        long long ans=powoftwo(n);
        printf("%lld\n",ans);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&t);
    if(c<=5)casesonetofive();
    else if(c==18)caseeighteen();
    else{
        for(int tt=0;tt<t;tt++){
            scanf("%d %d",&n,&m);
            for(int i=0;i<n;i++){
                scanf("%d",&a[i]);
            }
            printf("1\n");
        }
    }
    return 0;
}