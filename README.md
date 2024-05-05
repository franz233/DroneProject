# Drone Specialization Project

### Section 010 - Team 11
- Lukas Franzman - (franz233)
- Michael Valois - (valoi016)

## Write Up
<p>This project is designed to simulate an Amazon package delivery service utilizing a network of drones at the University of Minnesota Twin Cities campus. The user is able to submit a package for delivery and choose a drop off location with different drone navigation pattern options. A drone is then dispatched to pick up the package and transport it to the recipient. In order to run the simulation you must build the project using "make -j" at which point you can then run the project by using "./build/bin/transit_service 8081 web/dist/" or "make run". With this done you can use a web browser and navigate to http://127.0.0.1:8081 where you should see a visualization of the simulation. At this point you can begin entering input and simulating deliveries. The simulation takes an initial point within the model of the Twin Cities campus, a name for the package, a movement pattern, and a destination point within the model. A drone is then tasked with moving to the starting point and bringing the package to the secondary point, or if there is no drone available then another is generated. After reaching the secondary point the package is "delivered" and the drone awaits the next user input.</p>
  
### The New Feature:
<p>Our new feature adds the option for users to specific extra data about their package, and have correctly qualified drones deliver their package.
Packages are now able to be given a weight (up to 100) and a marking if they are needed to be kept cold while delivered, or if they are an urgent delivery.
This is a significantly interesting feature, as it allows for better user simulation as well as introduces more logic into the package-queuing algorithm. This
neatly layers on top of the existing simulation as it utilizes the same UI, drone infrastructure, and queuing system, while tweaking each to provide a more 
accurate simulation. We chose the decorator design pattern and modified the factory design pattern to implement this feature. They allowed for a easy 
integration with the already existing program structure while also providing enough customization to facilitate our feature's requirements.</p>

<p>To use our feature, all you need to do is run the program like normal. Once it is up and running and you have connected via the web browser, click 
the "Schedule Trip" button. This section of the UI hold our changes, as a new "Weight" input paired with the new "Cold" and "Urgent" checkboxes allow for users to 
specify these classifiers for their package. Once you have marked your package to your liking, submission will cause a drone of the right specification to come and 
deliver your package.</p>

#### UML Diagram
<p align="center">
  <img width="1000" height="617" src="https://media.github.umn.edu/user/19710/files/1733192c-e00c-4359-b504-7a39ff96161b">
</p>

### Sprint Retrospective:
<p>The first sprint of our two sprints went by very easily. It consisted of laying the ground-work for our feature; finalizing the UML design and our feature requirements,
creating all .cc and .h files needed, and creating the decorator files. This sprint was also helped by the mostly independent nature of each task; after a design
was settled upon, the tasks listed for this sprint could be completed individually and reviewed once complete.</p>

<p>The second sprint turned out to be much harder/time consuming, as this sprint involved plugging in the first sprint's files into the program. The UI task was
relatively simple, as it involved adding to the already developed package UI. The decorator logic was also implemented fairly easily. The biggest obstacle was the 
delivery algorithm, as it involved various aspects that all needed to work perfectly. The urgent queue handling paired with the classification-checking cost a great 
deal of time. This was also paired with the last week of classes, causing a greater lack of time throughout the team. In retrospect, giving the first sprint everything
but the algorithm and testing would have made for a better management of each sprint, especially with the knowledge of finals week during the second sprint.</p>

### Docker Image:
<p>
  Here is the link to our Docker Image: https://hub.docker.com/repository/docker/sakul21/team-010-11-finalproject/general
</p>

### Video Presentation:
<p>Here is a link to our video presentation: https://youtu.be/aie31U5sbGw</p>
