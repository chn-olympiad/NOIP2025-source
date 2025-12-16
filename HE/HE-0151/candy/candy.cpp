#include<bits/stdc++.h>
using namespace std;
using ll = long long;
struct Candy{
    ll w1,w2;
    bool nowistwo=false;
    short num;
} c[110000];
short dp[10001];
bool cmp1(Candy a,Candy b){
    return a.w1+a.w2<=b.w1+b.w2;
}
bool cmp2(Candy a,Candy b){
    return a.w1<=b.w1;
}
bool cmp3(Candy a,Candy b){
    return a.w2<=b.w2;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll ans=0;
    ll m;
    cin>>n>>m;
    //ll firstlow=0x3f3f3f3f,seclow=0x3f3f3f3f;
    for(int i=1;i<=n;i++){
        cin>>c[i].w1>>c[i].w2;
        c[i].num = i;
        //firstlow=min(firstlow,c[i].w1);
        //seclow=min(seclow,c[i].w2);
    }


    sort(c+1,c+n+1,cmp1);
    int best = c[1].w2+c[1].w1;
    int best1 = c[1].w1,best2 = c[1].w2;
    int bestnum = c[1].num;
    int yu=m%best;
    double cost = best/2.0;


    //cout<<yu<<endl;
    sort(c+1,c+n+1,cmp2);
    int p=1;
    double cost2 = 0;
    double sum2 = 0;
    //cout<<"cost1:"<<cost;
    while(1){
        /*if(m>=c[p].w1 && yu>=c[p].w1){
            yu-=c[p].w1;
            m-=c[p].w1;
            ans++;
            p++;
            cout<<yu<<endl;
        }
        //cout<<' '<<m;*/

        sum2+=(double)c[p].w1;
        cost2=sum2/(double)p;
        if(cost2<=cost && p<n && (c[p].w1<max(best1,best2) ) ){
            c[p].nowistwo = true;
            m-=c[p].w1;
            p++;
            ans++;
  //          cout<<' '<<"cost2:"<<cost2;
  //          cout<<' '<<m<<endl;
        }


        else{
            break;
        }
    }


    sort(c+1,c+n+1,cmp1);

    ans+=(m/(c[1].w1 + c[1].w2))*2;
    m=m%(c[1].w1+c[1].w2);
    if(m>c[1].w1)ans++;
    /*if(!c[1].nowistwo){
        cout<<"now c is 1."<<endl;
        if(m>c[1].w1) ans++;
    }
    else{
        cout<<"now c is 2."<<endl;
        if(m>c[1].w2) ans++;
    }*/

    //1detect
   /* sort(c+1,c+n+1,cmp2);
    p=1;
    cout<<m<<endl;
    while(1){
        if(m>=c[p].w1 && c[p].nowistwo==false){
            m-=c[p].w1;
            ans++;
        }
        p++;
        if(m<c[p].w1) break;
    }
    //2detect
    sort(c+1,c+n+1,cmp3);
    p=1;
    cout<<m<<endl;
    while(1){
        if(m>=c[p].w2 && c[p].nowistwo==true){
            m-=c[p].w2;
            ans++;
        }
        p++;
        if(m<c[p].w2) break;
    }*/

    cout<<ans;
    return 0;
}
