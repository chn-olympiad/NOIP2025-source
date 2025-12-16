#include<bits/stdc++.h>
#define MAXN 100010
using namespace std;
typedef long long ll;
struct candy{
    ll a1,b1;
}a[MAXN];
ll chenduling[MAXN]; // love duling everything is lucky
// luogu:817524
ll t=0;
ll n,m;
ll yangfeiting;
ll yft=0,yft2=0;
ll yft3=0,yft4=0;
// yangfeiting nvshen
bool cmp(candy a,candy b){
    return a.a1+a.b1<b.a1+b.b1;
}
bool cmp2(candy a,candy b){
	return a.a1<b.a1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    cin >> n >> m;
    yangfeiting=m;
    for(int i=1;i<=n;i++) cin >> a[i].a1 >> a[i].b1;
    sort(a+1,a+n+1,cmp);
  //  cout << a[1].a1 << " " << a[1].b1 << endl;
    ll sum=a[1].a1+a[1].b1;
    sort(a+1,a+n+1,cmp2);
    ll cnt=m/sum;
    for(int i=1;i<=n;i++){
    	if(i==n && n%2==1) break;
    //	cout << a[i].a1 << endl;
        if(yft2>=m) break;
        yft2+=a[i].a1;
        yft3++;
        if(i%2==0){
            if(yft2-yft4>sum){
            	yft2=yft4;
            	yft3-=2;
                break;
            }else{
                if(cnt>0) cnt--;
            }
            yft4=yft2;
        }
       // cout << yft2 << " " << yft3 << endl;
    }
 //   cout << yft3 << " " << yft2 << " " << (m-yft2)/sum*2ll << " " << sum << endl;
    ll x=m-yft2-(m-yft2)/sum*sum;
 //   cout << x << " " << a[yft3+1].a1 << endl;
    for(int i=1;i<=yft3;i++){
        chenduling[i]=a[i].b1;
    }
    chenduling[yft3+1]=a[yft3+1].a1;
    sort(chenduling+1,chenduling+yft3+2);
    ll yft5=0;
    for(int i=1;i<=yft3+1;i++){
    //	cout << chenduling[i] << endl;
        if(x>=chenduling[i]){
            x-=chenduling[i];
            yft5++;
        }else break;
    }
    cout << yft3+(m-yft2)/sum*2ll+yft5 << endl;
    
	fclose(stdin);
	fclose(stdout);



    return 0;
}

