import java.util.Scanner;

class Shape{
     void draw(){
        System.out.println("Drawing a Shape ");
     }

     void erase(){
        System.out.println("Erasing a Shape ");
     }     
}

 class Circle extends Shape {
    void draw(){
        System.out.println("Drawing a circle ");
    }
    void erase(){
        System.out.println("Erasing a circle ");
    }
 }

 class Square extends Shape {
    void draw(){
        System.out.println("Drawing a square ");
    }
    void erase(){
        System.out.println("Erasing a square ");
    }
 }
 class Triangle extends Shape {
    void draw(){
        System.out.println("Drawing a triangle ");
    }
    void erase(){
        System.out.println("Erasing a triangle ");
    }
 }

//Main class 
public class Main{
    public static void main (String[]arg){
        Scanner sc = new  Scanner(System.in);;
        int  choice,operation;

        do {
            
            System.out.println("Enter your choice : 1.Circle 2.Square 3.Triangle 4.Exit");
            choice = sc.nextInt();
            Shape s = null;
            switch(choice){
                case 1:
                    s = new Circle();
                    break;
                case 2:
                    s = new Square();
                    break;
                case 3:
                    s = new Triangle();
                    break;
                case 4:
                    System.exit(0);
                default:
                    System.out.println("Invalid choice");
            }
            if(s != null){
                System.out.println("Enter operation : 1.Draw 2.Erase");
                operation = sc.nextInt();
                switch(operation){
                    case 1:
                        s.draw();
                        break;
                    case 2:
                        s.erase();
                        break;
                    default:
                        System.out.println("Invalid operation");
                }
            }
        }
        
    }
}