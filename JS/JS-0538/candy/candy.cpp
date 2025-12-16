#include<bits/stdc++.h>
using namespace std;
double mi,m;
long long ans,n;
pair<double,double> a[500005];
int main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   cin>>n>>m;
   for(int i=1;i<=n;i++){
        cin>>a[i].first>>a[i].second;
        if(a[i].first>a[i].second){
            double k=(a[i].first+a[i].second)/2*1.0;
            a[i].first=k;
            a[i].second=k;
        }
   }
   sort(a+1,a+1+n);
   mi=a[1].first;
  while(m>=mi){
    ans++;
    m-=mi;
    swap(a[1].first,a[1].second);
    sort(a+1,a+1+n);
    mi=a[1].first;
  }
  cout<<ans;
  return 0;
}
