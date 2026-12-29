package com.marvellous.SpringRoute;

import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
public class Laptop
{

    public HardDisk hobj;
    public RAM robj;

    @Autowired
    public Laptop(HardDisk h, RAM r)
    {
        this.hobj = h;
        this.robj = r;
    }
    @GetMapping("PurchesedLaptop")
    public String GetLaptop()
    {
        String str1 = hobj.GetHardDisk();
        String str2 = robj.GetRAM();
        return "The Given Laptop Contains "+str1+" AND "+str2;
    }
}
