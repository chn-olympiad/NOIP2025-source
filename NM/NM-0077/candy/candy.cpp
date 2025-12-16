#include <bits/stdc++.h>

using namespace std;

struct node{
    long long num;
    long long cishu = 1,xx,yy;
};
struct node2{
    int num1;
    long long po,bo;
};
node a[100005];
node2 b[100005];
bool cmp(node2 x2,node2 y2)
{
    if(x2.po != y2.po)
    {
        return x2.po < y2.po;
    }
    else
    {
        return x2.bo < y2.bo;
    }

}
long long minx = INT_MAX,miny = INT_MAX,flag = 1;
long long m,cnt1,cnt2,sum,n;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i].xx >> a[i].yy;
        //cout << "##" << endl;
        a[i].num = i;
        b[i].num1 = i;
        b[i].po = a[i].xx;
        b[i].bo = a[i].yy;
        if(a[i].xx != a[i].yy)
        {
            flag = 0;
        }
        if(a[i].xx < minx)
        {
            minx = a[i].xx;
            cnt1 = a[i].num;
        }
        if(a[i].yy < miny)
        {
            miny = a[i].yy;
            cnt2 = a[i].num;
        }

    }
    sort(b+1,b + n + 1,cmp);
    if(flag == 1)
    {
        sum = m / minx;
        cout << sum << endl;
        return 0;
    }



    while(m > 0)
    {

                //cout << "11" << endl;
                m -= b[1].po;
                //cout << b[1].num1 << " " << b[1].po << endl;
                sum++;
                if (a[b[1].num1].cishu % 2 == 1)
                {
                    b[1].po = a[b[1].num1].yy;
                }
                else
                {
                    b[1].po = a[b[1].num1].xx;
                }
                a[b[1].num1].cishu++;
                sort(b + 1,b + n + 1,cmp);


    }
    cout << sum << endl;
    return 0;
}
