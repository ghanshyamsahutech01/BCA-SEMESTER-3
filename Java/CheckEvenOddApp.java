import java.awt.*;
import java.awt.event.*;
import java.applet.*;
public class CheckEvenOddApp extends Applet implements ActionListener {
    TextField t1;
    Button b1;
    Label l1;
    public void init()
    {
        t1 = new TextField(20);
        l1 = new Label("_ _ _ _");
        b1 = new Button("Check");
        add(t1);
        add(b1);
        add(l1);
        b1.addActionListener(this);
    }
    public void actionPerformed(ActionEvent e)
    {
        int a = Integer.parseInt(t1.getText());
        if(a%2==0){
          l1.setText("Even");
        }
        else
          l1.setText("Odd");
    }
}