#include<bits/stdc++.h>
#define int long long
using namespace std;

struct abc{
    int x;
    int y;
};

int n,m;
abc a[10010000];
int min1;
int min2;
int min3;

bool cmp(abc x,abc y){
    return x.x<y.x;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);


    cin >> n >> m;

    for(int i=1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
    }
    min1=a[1].x+a[1].y;
    min2=a[1].x;
    min3=a[1].y;
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<min1){
            min1=a[i].x+a[i].y;
            min2=a[i].x;
            min3=a[i].y;
        }
    }
    sort(a+1,a+n+1,cmp);
    int sum=0;
    int cnt=0;
    int max1=0;
    for(int i=1;i<=n;i++){
        if(a[i].x*2>=min1){
            //cout << a[i].x*2;
            break;
        }
        if(a[i].x+sum>m){
            //cout << 2;
            break;
        }
        cnt++;
        sum+=a[i].x;
        max1=i;
        //cout << sum << endl;
    }
    //cout << cnt;
    //cout << endl;
    cnt+=(m-sum)/min1*2;
    sum=(m-sum)%min1;
    for(int i=max1+1;i<=n;i++){
        if(a[i].x<=sum){
            cnt++;
            sum-=a[i].x;
        }
    }
    cout << cnt;
    /*cout << endl;
    cout << min1 << ";" << endl;
    for(int i=1;i<=n;i++){
        cout << a[i].x <<" " << a[i].y << " ";
        cout << (a[i].x*2>=min1) << endl;
    }*/
    return 0;
}
