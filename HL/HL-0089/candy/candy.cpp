#include <bits/stdc++.h>
using namespace std;

long long n;
unsigned long long m;
unsigned long long res;
vector<pair<long long,long long>> price;

vector<pair<float,long long>> paixv;

vector<pair<long long,long long>> paixv2;
bool cmp(pair<float,long long> a,pair<float,long long> b){
    if(a.first != b.first){
        return a.first < b.first;
    }
    return a.second > b.second;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    price.resize(n+5);
    for(long long i=0;i<n;i++){
        cin>>price[i].first>>price[i].second;
        paixv2.push_back(make_pair(price[i].first,i));
        paixv.push_back(make_pair(float(price[i].first),1));
        paixv.push_back(make_pair((float(price[i].first)+float(price[i].second))/2,2));
    }
    res=0;
    sort(paixv.begin(),paixv.begin()+2*n,cmp);
    sort(paixv2.begin(),paixv2.begin()+n);
    long long zhaodao=0;
    while(m>0){
        pair<float,long long>yi=paixv[0];
        if (yi.second == 2){
            bool flag =true;
            while(m>0){
                if(float(m)<yi.first*2){
                    break;
                }else if(yi.first*2 == float(zhaodao)){
                    paixv.erase(paixv.begin());
                    flag = false;
                    break;
                }else{
                    res+=2;
                    m-=2*yi.first;
                }
            }
            if(flag){
                if(m<paixv2[0].first){
                    break;
                }else{
                    res++;
                    break;
                }
                break;
            }

        }else{
            paixv.erase(paixv.begin());
            long long money = paixv2[0].first;
            long long num =paixv2[0].second;
            if(m<money){
                break;
            }
            m-=money;
            res++;
            long long newprice=price[num].second;
            if(price[num].second==money){
                newprice = price[num].first;
            }
            zhaodao = money+newprice;
            paixv2.erase(paixv2.begin());
            auto pos = lower_bound(paixv2.begin(),paixv2.begin()+n-1,make_pair(newprice,num));
            paixv2.insert(pos,make_pair(newprice,num));

        }
    }
    cout<<res;

    return 0;
}
