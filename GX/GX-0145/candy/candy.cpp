#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
using namespace std;
struct sugar{
    long long xi,yi;
    bool fi=0;
};
sugar cand[100000];
long long n,m,maxi=0,sum=0,p=0;
bool cmp(sugar a,sugar b){
    return a.xi<b.xi;
}
bool cmp1(sugar a,sugar b){
    return a.xi+a.yi<b.xi+b.yi;
}
bool cmp2(sugar a,sugar b){
     return a.yi<b.yi;
}
bool judge(long long a){
    if((m+a)/sum*2>m/sum*2+1)return true;
    return false;
}
 int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)cin>>cand[i].xi>>cand[i].yi;
    bool a=true,b=true;
    for(int i=0;i<n;i++){
            if(cand[i].xi!=cand[i].yi){
                a=false;
                break;
            }
            if(cand[i].xi<cand[i].yi){
                b=false;
                break;
            }
    }
    b=1;
    if(a){
        sort(cand,cand+n,cmp);
        maxi=m/cand[0].xi;

    }else if(b){
        sort(cand,cand+n,cmp1);
        sum=(cand[0].xi+cand[0].yi);
        sort(cand,cand+n,cmp);
        for(int i=0;i<n;i++){
            if(cand[i].xi<=m){
                if(cand[i].xi*2<=sum){
                    m-=cand[i].xi;
                    cand[i].fi=1;
                    maxi++;
                }
                else{
                    while(judge(cand[i--].xi)){
                        m+=cand[i].xi;
                        cand[i].fi=0;
                        m-=sum;
                        maxi++;
                    }
                    break;
                }
            }
        }
        maxi+=(m/(sum))*2;
        m-=sum*(m/sum);
        sort(cand,cand+n,cmp2);
        for(int i=0;i<n;i++){
            if(cand[i].fi){
                if(m>=cand[i].yi){
                    m-=cand[i].yi;
                    maxi++;
                }
                else{
                    break;
                }
            }
        }
        sort(cand,cand+n,cmp);
         for(int i=0;i<n;i++){
                if(m>=cand[i].xi && cand[i].fi==0){
                    m-=cand[i].xi;
                    maxi++;
                }
                else{
                    break;
                }
        }
    }
    cout<<maxi;
    fclose(stdin);fclose(stdout);
   return 0;
}
