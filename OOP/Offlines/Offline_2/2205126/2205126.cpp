#include <iostream>
#include<cstring>
#include<cmath>
using namespace std;

class Rectangle
{

private:
    double length;
    double width;
    char *color;

public:
    Rectangle(){}   //default constructor

    Rectangle(double l, double w, const char *s)
    {

        length = l;
        width = w;
        int str_len=strlen(s) +1;
        color= new char [str_len];
        strcpy(color,s);
    }


    Rectangle( Rectangle &r){            // copy constructor
         length=r.length;
         width=r.width;

         color= new char [strlen(r.color)+1];

         strcpy(color,r.color);
    }




    Rectangle* clone(){                  //clone method
        return new Rectangle(*this);
    }

      ~Rectangle()
    {
        delete[] color; 
    }

     double getPerimeter(){
         double perimeter=2*(length+width);
         return perimeter;
    }

    double getArea(){
        double area=length*width;
        return area;
    }

    char* getColor(){
        return color;
    }

    

   void setColor(const char *s){
        free(color);

        int str2_len=strlen(s) +1;  //+1 for null char
        color=(char*) malloc( str2_len * sizeof(char));
        strcpy(color,s);
    }

    double getLength(){
        return length;
    }
    double getWidth(){
        return width;
    }

};


// Triangle class

class Triangle{

private:
    double a;
    double b;
    double c;
    char *color;

public:
        Triangle(){}     //default constructor

        Triangle(double at, double bt, double ct, const char *s){
            a=at;
            b=bt;
            c=ct;
            int str_len=strlen(s)+1;

            color= new char [str_len];

            strcpy(color,s); 
        }


        Triangle(Triangle &t){    //copy constructor

            a=t.a;
            b=t.b;
            c=t.c;

            color= new char[strlen(t.color)+1];
            strcpy(color,t.color);
        }


        Triangle* clone(){
            return new Triangle(*this);
        }



    ~Triangle()
    {
        delete[]color; 
    }

     double getPerimeter(){
         double perimeter=a+b+c;
         return perimeter;
    }

    double getArea(){
        double s=(a+b+c)/2;
        double ss= s*(s-a)*(s-b)*(s-c);
        double area= sqrt(ss);
        
        return area;
    }

    char* getColor(){
        return color;
    }

    

   void setColor(const char *s){
        free(color);

        int str2_len=strlen(s) +1;  //+1 for null char
        color=(char*) malloc( str2_len * sizeof(char));
        strcpy(color,s);
    }


    double getA(){
        return a;
    }

    double getB(){
        return b;
    }

    double getC(){
        return c;
    }

};



// Circle Class

class Circle{

private:
        double radius;
        char *color;

public:
        Circle(){}  //default constructor
        
        Circle(double r, const char *s){
            radius=r;

            int str_len=strlen(s)+1;

            color=new char [str_len];

            strcpy(color,s);
        }


        Circle (Circle &c){            //copy constructor
            radius=c.radius;

            color=new char [strlen(c.color)+1];
            strcpy(color,c.color);

        }


        Circle* clone(){
            return new Circle(*this);
        }



        ~Circle(){
           delete[]color;
        }


        double getPerimeter(){
            double perimeter= 2*3.14159*radius;
            return perimeter;
        }

        double getArea(){
            double area= 3.14159*radius*radius;
            return area;
        }
        
        char* getColor(){
            return color;
        }

        void setColor(const char *s){
            free(color);

            int str2_len=strlen(s)+1;
            color=(char*) malloc( str2_len * sizeof(char));

            strcpy(color,s);
        }


        double getRadius(){
            return radius;
        }

};


//Shape Class


class ShapeCollection{

private:
        Rectangle **ra;
        Triangle **ta;
        Circle  **ca;

        int rectCount;
        int triCount;
        int cirCount;

        int rc;       //capacity
        int tc;
        int cc;
       

public:

        
        ShapeCollection() {

            rectCount=0;
            triCount=0;
            cirCount=0;

            rc=1;
            tc=1;
            cc=1;

            ra= new Rectangle*[rc];
            ta=new Triangle*[tc];
            ca=new Circle*[cc];
        }

        void add(Rectangle r ){
           if(rectCount == rc){
            resizeRectangles();
           }
             
            ra[rectCount]= new Rectangle(r);
            rectCount++;

        }
      

        void add(Triangle t){
           if(triCount == tc){
                resizeTriangles();
        }

          ta[triCount]=new Triangle(t);
          triCount++;

        }


        void add(Circle c){
            if(cirCount == cc){
                resizeCircles();
            }

            ca[cirCount]= new Circle (c);
            cirCount++;

        }


    void resizeRectangles()
    {
        int newCap = rc * 2;

         cout << "Increasing capacity of Rectangles from " << rc << " to " << newCap<< endl;

        Rectangle **newArr= new Rectangle*[newCap];

        for(int i=0; i<rectCount; i++){
            newArr[i]=ra[i]->clone();
        }


         for (int i = 0; i<rectCount; ++i) {
            delete ra[i];           // Delete old rectangles to avoid memory leak
        }
        delete[] ra;


        ra= newArr;
        rc=newCap;

    }




     void resizeTriangles()
        {
           int newCap = 2*tc;

           cout << "Increasing capacity of Triangles from " << tc << " to " << newCap<< endl;

           Triangle **newArr = new Triangle*[newCap];

           for(int i=0; i< triCount; i++){
            newArr[i]= ta[i]->clone();
           }

           for(int i=0; i< triCount;i++){
            delete ta[i];
           }

           delete [] ta;

           ta= newArr;
           tc= newCap;

        }


        void resizeCircles()
        {

            int newCap = 2*rc;

            cout << "Increasing capacity of Circle from " << cc << " to " << newCap<< endl;

           Circle **newArr = new Circle*[newCap];

           for(int i=0; i< triCount; i++){
            newArr[i]= ca[i]->clone();
           }

           for(int i=0; i< triCount;i++){
            delete ca[i];
           }

           delete [] ca;

           ca= newArr;
           cc= newCap;
   
        }


        int getRectCount(){
            return rectCount;
        }

        int getTriCount(){
            return triCount;
        }

        int getCircCount(){
            return cirCount;
        }
        

       void printRectangles(){
            for(int i=0;i<rectCount;i++){
                cout<<"Rectangle "<<i<<": "<<"length: "<<ra[i]->getLength()<<" "<<"width: "<<ra[i]->getWidth()<<endl;
            }
        }
        void printTriangles(){
            for(int i=0;i<triCount;i++){
                cout<<"Triangle "<<i<<": "<<"a: "<<ta[i]->getA()<<" "<<"b: "<<ta[i]->getB()<<" "<<"c: "<<ta[i]->getC()<<endl;
            }
        }
        void printCircles(){
            for(int i=0;i<cirCount;i++){
                cout<<"Circle "<<i<<": "<<"radius: "<<ca[i]->getRadius()<<endl;
            }
        }

        ~ShapeCollection(){
        for (int i = 0; i< rectCount; i++) {
            delete ra[i];
        }

        delete[] ra;


        for (int i = 0; i< triCount; i++) {
            delete ta[i];
        }

        delete[] ta;


        for (int i = 0; i< cirCount; i++) {
            delete ca[i];
        }
        delete[] ca;

        }

};


int main() {
    // Create rectangle with length, width, color
    Rectangle r1(10, 20, "Red");
    // The Color is stored using malloc, which will be freed during destruction
    cout << "Rectangle Perimeter: " << r1.getPerimeter() << endl;
    cout << "Rectangle Area: " << r1.getArea() << endl;
    cout << "Rectangle Color: " << r1.getColor() << endl;
    // When changing the color, you need to free the memory of the old color
    // and allocate new memory for the new color
    r1.setColor("Yellow");
    cout << "Rectangle Color: " << r1.getColor() << endl;
    cout << "--------------------------------------" << endl;
 
    // Create triangle with a, b, c, color. (a, b, c are lengths of the sides)
    Triangle t1(3, 4, 5, "Blue");
    cout << "Triangle Perimeter: " << t1.getPerimeter() << endl;
    cout << "Triangle Color: " << t1.getColor() << endl;
    cout << "Triangle Area: " << t1.getArea() << endl;
    t1.setColor("Orange");
    cout << "Triangle Color: " << t1.getColor() << endl;
    cout << "--------------------------------------" << endl;
 
    // Create circle with radius, color
    Circle c1(7, "Green");
    cout << "Circle Perimeter: " << c1.getPerimeter() << endl;
    cout << "Circle Area: " << c1.getArea() << endl;
    cout << "Circle Color: " << c1.getColor() << endl;
    c1.setColor("Purple");
    cout << "Circle Color: " << c1.getColor() << endl;
    cout << "--------------------------------------" << endl;
 
    /*
    When constructing the ShapeCollection class, you will create dynamic for 
    rectangles, triangles and circles. You have to dynamically allocate memory for this.
    */ 
    ShapeCollection shapes;
    /* IMPORTANT: You need to pass the objects by value to the add functions
    If you pass by value, the copy constructor will be called and the dynamically
    allocated memory will be copied. So, you have to write copy contructor so that 
    memory allocation is properly done and no double free error occurs.
    */ 
 
 
    shapes.add(r1);
    shapes.add(t1);
    shapes.add(c1);
 
    Rectangle r2(15, 25, "Black");
    Rectangle r3(150, 225, "Green");
    shapes.add(r2);
    shapes.add(r3);
    Triangle t2(5, 12, 13, "White");
    shapes.add(t2);
 
    cout << "Number of Rectangles: " << shapes.getRectCount() << endl;
    cout << "Number of Triangles: " << shapes.getTriCount() << endl;
    cout << "Number of Circles: " << shapes.getCircCount() << endl;
    cout << "--------------------------------------" << endl;
 
    shapes.printRectangles();
    shapes.printTriangles();
    shapes.printCircles();
 
    return 0;
}