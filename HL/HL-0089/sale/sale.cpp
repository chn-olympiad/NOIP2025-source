#include <bits/stdc++.h>
using namespace std;

const long long  mol =998244353;
long long  c,t;
vector<long long > price;
struct Jiabi{
    long long  pri;
    double jiabi;
    long long  w;
    long long  bianhao;
};
bool cmp(Jiabi a,Jiabi b){
    if(a.jiabi != b.jiabi){
        return a.jiabi>b.jiabi;
    }
    if(a.pri != b.pri){
        return a.pri>b.pri;
    }
    return a.bianhao<b.bianhao;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        long long  n,m;
        long long  res =0;
        cin>>n>>m;
        price.resize(n+5);
        for(long long  i=0;i<n;i++){
            cin>>price[i];
        }
        vector<Jiabi> jiabi;
        for(long long  i=0;i<(1<<n);i++){
            long long  now_m =m;
            long long  now_price=0;
            jiabi.clear();
            for(long long  j=0;j<n;j++){
                long long  num=i>>j;
                if((num & 1) == 1){
                    Jiabi now_item;
                    now_item.jiabi=price[j]/double(1);
                    now_item.pri=price[j];
                    now_item.w=1;
                    now_item.bianhao =j+1;
                    jiabi.push_back(now_item);
                }else{
                    Jiabi now_item;
                    now_item.jiabi=price[j]/double(2);
                    now_item.pri=price[j];
                    now_item.w=2;
                    now_item.bianhao =j+1;
                    jiabi.push_back(now_item);
                }
            }
            sort(jiabi.begin(),jiabi.begin()+n,cmp);
            for(long long  j=0;j<n;j++){
                if(now_m < jiabi[j].w){
                    continue;
                }
                now_m-=jiabi[j].w;
                now_price +=jiabi[j].pri;
            }

            long long  true_price=0;
            for(long long  j=0;j<(1<<n);j++){
                bool flag1=false;
                long long  new_price =0;
                long long  new_m=m;
                for(long long  k=0;k<n;k++){
                    long long  number =j>>k;
                    if(number & 1 == 1){
                        new_m-=jiabi[k].w;
                        new_price+=jiabi[k].pri;
                    }
                    if(new_m<0){
                        flag1 =true;
                        break;
                    }
                }
                if(flag1){continue;}
                true_price = max(new_price,true_price);
            }
            if (true_price == now_price){
                res=(res+1)%mol;
            }
        }
        cout<<res<<endl;
    }
    return 0;
}
