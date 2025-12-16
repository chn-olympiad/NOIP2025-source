#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct candy{
    long long x;
    long long y;
    long long sum;
    bool fir;
    long long use;
    long long f_use;
}a[100005];
bool cmp2(candy aa,candy bb){
    if(aa.use == 1){
        if(bb.use == 1){
            return aa.y<bb.y;
        }else{
            return aa.y<bb.x;
        }

    }else{
        if(bb.use == 1){
            return aa.x<bb.y;
        }else{
            return aa.x<bb.x;
        }
    }
}
bool cmp(candy aa,candy bb){
    return aa.x<bb.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool flag = 0;
    long long ans=0;
    long long Min = 2e9,Mini=0;
    bool k=0;
    for(long long i=1;i<=n;i++){
        long long tp1,tp2;
        cin>>tp1>>tp2;
        a[i].x = tp1;
        a[i].y = tp2;
        a[i].sum = tp1+tp2;
        if(a[i].sum<Min){
            if(tp1>tp2){
                k=1;
            }
            Min = a[i].sum;
            Mini = i;

        }
        if(tp1 != tp2) flag = 1;
    }
    if(!flag){
        ans = (m/a[Mini].x);
        cout<<ans;
        return 0;
    }
    a[Mini].fir = 1;
    double Minx;
    long long M=m;
    Minx = a[Mini].sum/2.0;
    //cout<<a[Mini].x<<" "<<a[Mini].y<<" "<<a[Mini].sum<<" "<<a[Mini].fir<<endl;
    sort(a+1,a+n+1,cmp);
    long long cnt=0;
    for(int i=1;i<=n;i++){

        if(a[i].x<Minx){
            m-=a[i].x;
            ans++;
            a[i].use = 1;
            a[i].f_use = 1;
            //cout<<i<<endl;
        }
        //cout<<a[i].x<<" "<<a[i].y<<" "<<a[i].sum<<" "<<a[i].fir<<" "<<a[i].f_use<<endl;
        if(a[i].fir){
            cnt = i;
            break;
        }


    }
    //cout<<endl<<endl;
    //cout<<m<<" "<<ans<<endl;
    //cout<<cnt<<" "<<Minx;
    long long tmp=0;
    while(1){
        tmp++;
        if(m-(tmp*a[cnt].sum)<0){
            //cout<<m<<" "<<a[cnt].sum<<endl;
            m = m-((tmp-1)*a[cnt].sum);
            tmp--;
            break;
        }
    }
    if(!k){
        a[cnt].use = 1;
    }
    ans+=(tmp*2);
    sort(a+1,a+n+1,cmp2);
    //cout<<m<<" "<<ans<<endl;

    for(int i=1;i<=n;i++){
        if(a[i].fir == 1) cnt = i;
    }

    for(int i=1;i<=n;i++){
        if(a[i].f_use==1){
            //cout<<m+a[i].x<<" "<<a[cnt].sum<<endl;
            if((m+a[i].x)>=a[cnt].sum){
                a[i].use = 0;
                m+=a[i].x;
                m-=a[cnt].sum;
                ans++;
                sort(a+1,a+n+1,cmp2);
                for(int i=1;i<=n;i++){
                    if(a[i].fir == 1) cnt = i;
                }
            }
        }
        if(a[i].use == 1){

            if(m>=a[i].y){
                m+=a[i].x;
                m-=a[cnt].sum;
                ans++;
                a[i].use == 0;
                sort(a+1,a+n+1,cmp2);
                for(int i=1;i<=n;i++){
                    if(a[i].fir == 1) cnt = i;
                }
            }
        }else{
            if(m>=a[i].x){
                m-=a[i].x;
                ans++;
            }

        }

    }
    cout<<ans;
    //cout<<m;
    //cout<<tmp;
    /*
    while(m>0){
        if(k){
            a[Mini].x
        }
    }
    */
    return 0;

}
