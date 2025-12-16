#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
struct candy{
    ull x;
    ull y;
    ull total;
    int num;
    candy(ull x0,ull y0,ull total0,int num0){
        x=x0;
        y=y0;
        total=total0;
        num=num0;
    }
};
bool px(candy a1,candy a2){
    return a1.x<a2.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ull n,m,x1,y1,small=1000000,small_total=0,number;
    bool x_or_y=true;
    cin>>n>>m;
    vector<candy>inf;
    for(ull i=0;i<n;i++){
        cin>>x1>>y1;
        if(small>x1+y1){
            small=x1+y1;
            number=i;
        }
        inf.push_back(candy(x1,y1,x1+y1,i));
    }
    x1=inf[number].x;
    y1=inf[number].y;
    sort(inf.begin(),inf.end(),px);
    if(m<inf[0].x){
        cout<<"0";
        return 0;
    }
    if(m<small){
        for(ull i=0;;i++){
            if(m<inf[i].x){
                cout<<small_total;
                return 0;
            }
            if(m>=inf[i].x){
                small_total++;
                m=m-inf[i].x;
            }
        }
    }
    else{
         for(ull i=0;inf[i].x<small/2;i++){
             if(inf[i].num==number){
                x_or_y=false;
             }
             if(m<inf[i].x){
                cout<<small_total;
                return 0;
             }
             small_total++;
             m=m-inf[i].x;
         }
         while(m>=(x_or_y?x1:y1)){
             if(m>=x1&&x_or_y){
                small_total++;
                m=m-x1;
             }
             if(m>=y1){
                small_total++;
                m=m-y1;
                x_or_y=true;
             }
         }
         cout<<small_total;
         return 0;
    }
}
