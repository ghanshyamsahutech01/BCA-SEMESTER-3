import java.awt.*;
import java.awt.event.*;
import java.applet.*;
public class AddTwoNoApp extends Applet implements ActionListener {
    TextField t1, t2, t3;
    Button b1;
    public void init()
    {
        t1 = new TextField(20);
        t2 = new TextField(20);
        t3 = new TextField(20);
        b1 = new Button("Add");
        add(t1);
        add(t2);
        add(t3);
        add(b1);
        b1.addActionListener(this);
    }
    public void actionPerformed(ActionEvent e)
    {
        int a = Integer.parseInt(t1.getText());
        int b = Integer.parseInt(t2.getText());
        int c = a+b;
        t3.setText(String.valueOf(c));
    }
}