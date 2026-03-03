##Define a simple services like Converting Rs into Dollar and Call it from different platform like JAVA and .NET


Open NetBeans and create a new project, in choose project select "Java Web" in categories and "Web Application" in Projects >Next
Enter Project name > Next> In server and settings. Server=GlassFish Server 4.1. Java EE version=Java EE 7 Web. Context Path=same >Next
In Frameworks> Nothing> Finish
Right click your project name in right corner> New> Web Service> Name the web service "CurrencyConverter"> In Package=server> select "create the web service from scratch"> finish
Now from the code remove "/**This is sample web operation" to "+ txt + " ! '; }"
Now keeping the cursor in end of code middle of last {|} and right click> insert code> Add web service operation give operation name as "InrtoUsd"> in table click add Name=a, Type=double> Ok
In code end "return null" remove "null" and insert (" The Indian Rupees "+a+ "in USD is: "+(a/83);}})
right click on project name from right table> Deploy> Right click CurrencyConverter> Test Web Service> Done
Now for client> right click project name> New> JSP> file name=input> location=web pages> select "JSP file (standard syntax)" option> finish
In similar way create file name=output>finish
In input file copy this code:
<%@page contentType="text/html" pageEncoding="UTF-8"%>
<!DOCTYPE html>
<html>
    <head>
        <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
        <title>JSP Page</title>
    </head>
    <body>
        <form action="output.jsp">
            <pre>
Enter Indian Rupees to Convert : <input type="text" name="t1">
<input type="submit"><input type="reset">
        </form>
    </body>
</html>
In output> right click on project name> New> web service client> in project> browse> CurrencyConverter> Package=Client> Finish
In output file copy this code:
<%@page contentType="text/html" pageEncoding="UTF-8"%>
<!DOCTYPE html>
<html>
    <head>
        <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
        <title>JSP Page</title>
    </head>
    <body>
        <hr/>
        <%
            try {
                Client.Currencyconverter_Service service = new Client.Currencyconverter_Service();
                Client.Currencyconverter port = service.getCurrencyconverterPort();

                double a = Double.parseDouble(request.getParameter("t1"));

                java.lang.String result = port.intoDollar(a);
                out.println(result);
            } catch (Exception ex) {
            }
        %>
        <hr/>
    </body>
</html>
Right click on project name> Deploy> Right click input.jsp> run file> Done





##Create a Simple REST Service.


Open NetBeans and create a new project, in choose project select "Java Web" in categories and "Web Application" in Projects >Next
Enter Project name "RestfullService"> Next> In server and settings. Server=GlassFish Server 4.1. Java EE version=Java EE 7 Web. Context Path=same >Next
In Frameworks> Nothing> Finish
Right click your project name in right corner> New> RESTful Web Services from Patterns> select pattern> simple root resource> Next> Project,Location=same
Resource Package=StringOperationPackage> Path=same> Class Name=Stringoperation> MIME Type=text/html> Representation Class=same> Finish
In the StringOperation.java file:
/*
 * To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */
package StringOperationPackage;

import javax.ws.rs.core.Context;
import javax.ws.rs.core.UriInfo;
import javax.ws.rs.PathParam;
import javax.ws.rs.Consumes;
import javax.ws.rs.Produces;
import javax.ws.rs.GET;
import javax.ws.rs.Path;
import javax.ws.rs.PUT;

/**
 * REST Web Service
 *
 * @author info
 */
@Path("generic")
public class StringOperations {

    @Context
    private UriInfo context;

    /**
     * Creates a new instance of StringOperations
     */
    public StringOperations() {
    }

    /**
     * Retrieves representation of an instance of
     * StringOperationPackage.StringOperations
     *
     * @return an instance of java.lang.String
     */
    @GET
    @Produces("text/html")
    public String getHtml() {
        // TODO return proper representation object
        throw new UnsupportedOperationException();
    }

    /**
     * PUT method for updating or creating an instance of StringOperations
     *
     * @param content representation for the resource
     */
    @PUT
    @Consumes("text/html")
    public void putHtml(String content) {
    }

    @PUT
    @Consumes("text/html")
    @Path("/Uppercase")
    public String toUpperCaseMethod(String str) {
        return str.toUpperCase();
    }

    @PUT
    @Consumes("text/html")
    @Path("/Lowercase")
    public String toLowerCaseMethod(String str) {
        return str.toLowerCase();
    }
}
Right click project name> Clean> again right click> Deploy> 
Right click on RestfullWebService> Test RESTful Web Services> Web Test Client in Project> OK> Check Uppercase and Lowercase





##Create a Simple SOAP service.


open VScode 2022> create a new project> select ASPNET and web developmennt and .Net desktop development> install while dwnldng
In Create New Project> search web application> select ASP.NET Web Application (NET Framework) [with C#]> Next
Project Name=SimpleCCWebapplication> Framework=.NEt Framework 4.7.2> Create> select Empty> in advanced select "configure for HTTPS"> create
Right Click -> "SimpleCCWebApplication" in right tab> Add> New Item> show template> search> web service> Web Service (ASMX)> add
In WebService1.asmx.cs paste:
using System;
using System.Collections.Generic;
using System.Linq;
using System.Web;
using System.Web.Services;

namespace CCP3
{
    [WebService(Namespace = "http://tempuri.org/")]
    [WebServiceBinding(ConformsTo = WsiProfiles.BasicProfile1_1)]
    [System.ComponentModel.ToolboxItem(false)]
    public class WebService1 : System.Web.Services.WebService
    {
        [WebMethod]
        public string HelloWorld()
        {
            return "Hello World";
        }

        [WebMethod]
        public double D2R(double dollar)
        {
            double ans = dollar * 82;
            return ans;
        }

        [WebMethod]
        public double R2D(double rupees)
        {
            double ans = rupees / 82;
            return ans;
        }
    }
}
Now right click SimpleCCWebApplication> Clean> again right click> Build
Now right click on WebService1.asmx> view in browser> test D2R and R2D





##Develop application to consume Google’s search / Google’s Map RESTful Web service.


Open NetBeans and create a new project, in choose project select "Java Web" in categories and "Web Application" in Projects >Next
Enter Project name> Next> In server and settings. Server=GlassFish Server 4.1. Java EE version=Java EE 7 Web. Context Path=same >Next
In Frameworks> Nothing> Finish
right click project name> New> JSP> file name=input> location=web pages> select "JSP file (standard syntax)" option> finish
In input.jsp code:
<%@page contentType="text/html" pageEncoding="UTF-8"%>
<!DOCTYPE html>
<html>
    <head>
        <meta http-equiv="Content-Type" content="text/html; charset=UTF-8">
        <title>JSP Page</title>
    </head>
    <body>
        <form action="index.jsp">
            <pre>
Enter latitude:<input type="text" name="t1"/>
Enter longitude<input type="text" name="t2"/>
<input type="submit" value="Show"/>
            </pre>
        </form>
    </body>
</html>
Go to Google: (https://console.developers.google.com, you have to login with your Google account).
Create a new API Project.
Enter the name to your project.
Now in search panel search: maps Javascript and select Maps JavaScript API (with JS logo)> Enable it> do verification
Now get out in panel by clicking top left Google Cloud logo> click "credentials" in left panel>  API Keys
Now in NetBeans> right click project name> New> JSP> Name=index> Finish
In Index.jsp code (Change the key if required):
<%@ page contentType="text/html" pageEncoding="UTF-8" %>
<!DOCTYPE html>
<html>
    <head>
        <style>
            #map {
                height: 400px;
                width: 100%;
            }
        </style>
    </head>

    <body>
        <%
            double lati = Double.parseDouble(request.getParameter("t1"));
            double longi = Double.parseDouble(request.getParameter("t2"));
        %>

        <h3>Google Maps</h3>
        <div id="map"></div>

        <script>
            function initMap() {
                var info = {
                    lat: <%= lati %>,
                    lng: <%= longi %>
                };

                var map = new google.maps.Map(
                    document.getElementById('map'),
                    {
                        zoom: 4,
                        center: info
                    }
                );

                var marker = new google.maps.Marker({
                    position: info,
                    map: map
                });
            }
        </script>

        <script async defer
            src="your-api-id-here">
        </script>
    </body>
</html>
Right click & Deploy the project.
Run file -> input.jsp.





##Installation and Configuration of virtualization using KVM.


Open Ubuntu
Step 1 : sudo grep -c "svm\|vmx" /proc/cpuinfo
Step 2 : cat /proc/cpuinfo
Step 3 : sudo apt-get install qemu-kvm libvirt-bin bridge-utils virt-manager
Step 4 : virt-manager
Step 5 : Open Virtual Machine Manager application and Create Virtual Machine
Step 6 : Create a new virtual machine as shown below
select "Use ISO image" and select path> OS Type & Version=Generic> Forward
Nmae=ap> and choose "Local install media"> Forward
Memory (RAM)=1024 MB> CPUs=1> Forward
Check tick on "Enable storage for this virtual machine"> create a disk...=8GB> tick on Allocate entire disk now> Forward
In advanced option> select "Virtual Network 'default' NAT"> tick "set a fix MAC addrs"> Finish
Step 7 : Install windows operating system on virtual machine
Step 8: Installation of windows on virtual machine
Step 9: Installation of windows 7 on virtual machine
Step 10: Initialization of windows on virtual machine





##Implementation of Openstack with user and private network creation.


Open Ubuntu
sudo apt update
sudo apt -y upgrade
sudo apt -y dist-upgrade
sudo useradd -s /bin/bash -d /opt/stack -m stack
echo "stack ALL=(ALL) NOPASSWD: ALL" | sudo tee /etc/sudoers.d/stack
sudo su - stack
sudo apt install git -y
git clone https://git.openstack.org/openstack-dev/devstack
ls
cd devstack
ifconfig
nano local.conf
#Copy the following line of content in the file :

[[local|localrc]]
# Password for KeyStone, Database, RabbitMQ and Service
ADMIN_PASSWORD=StrongAdminSecret
DATABASE_PASSWORD=$ADMIN_PASSWORD
RABBIT_PASSWORD=$ADMIN_PASSWORD
SERVICE_PASSWORD=$ADMIN_PASSWORD
# Host IP - To get your Server or VM IP, run the 'ip addr' or 'ifconfig' command
HOST_IP=192.168.56.103

#get in terminal and write
./stack.sh
# Copy the horizon URL given in the installation output and paste it into your browser :
http://<IP Address>/dashboard
# To login to OpenStack with the default username - admin or demo and configured password - secret.





##Using AWS Flow Framework develop application that includes a simple workflow.
##Workflow calls an activity to print hello world to the console. It must define the basic
##usage of AWS Flow Framework, including defining contracts, implementation of
##activities and workflow coordination logic and worker programs to host them


Open Ubuntu
sudo apt update && sudo apt upgrade -y
sudo apt install -y python3 python3-pip unzip git curl
sudo snap install docker
sudo systemctl start snap.docker.dockerd
sudo systemctl enable snap.docker.dockerd
sudo systemctl status snap.docker.dockerd
sudo docker run hello-world
wget https://github.com/aws/aws-sam-cli/releases/latest/download/aws-sam-cli-linux-x86_64.zip
unzip aws-sam-cli-linux-x86_64.zip -d sam-install
sudo ./sam-install/install
hash -r
sam --version
saam init
cd
sudo sam local invoke "HelloWorldFunction"
sudo sam local start-apt





##Implement FOSS-Cloud Functionality VSI (Virtual Server Infrastructure) Infrastructure as a Service (IaaS), Storage


Open VMware
create new virtual machine> Next> In installer disk img file click browse and select "FOSS cloud installer 1.2.20" >Next
In Guest operating system choose "Linux" and in version choose "Other Linux 5.x kernel 64 bit"> Next
Name Virtual Machine> Next> Max. disk size set "135.0"> Next
Click customize hardware> In Memory section> Memory for virtual machine select "10088"
click processors in left panel select No. of processors=2, No. of cores per processsor=1 and in virtualiztion engine click "Virtualize Intel VT" option
click close> Finish> power on the virtual machine
It will ask enter device which u want to use, and will show avl device type it in and type yes for auto ip allocation
It will ask for localhost login, The username=root, password=admin and note the Ip addrs below the FOSS cloud logo
Now type that IP addrs in browser and login as username=admin and passwd=admin
Done





##Implement FOSS-Cloud Functionality - VSI Platform as a Service (PaaS)


Open VMware
create new virtual machine> Next> In installer disk img file click browse and select "FOSS cloud installer 1.2.20" >Next
In Guest operating system choose "Linux" and in version choose "Other Linux 5.x kernel 64 bit"> Next
Name Virtual Machine> Next> Max. disk size set "135.0"> Next
Click customize hardware> In Memory section> Memory for virtual machine select "10088"
click processors in left panel select No. of processors=2, No. of cores per processsor=2 and in virtualiztion engine click "Virtualize Intel VT" option
click close> Finish> power on the virtual machine
It will ask enter device which u want to use, and will show avl device type it in and type yes for auto ip allocation
It will ask for localhost login, The username=root, password=admin and note the Ip addrs below the FOSS cloud logo
Now type that IP addrs in browser and login as username=admin and passwd=admin
Now in left panel> Virtual Machine> Profiles> Create>
Done
Done
