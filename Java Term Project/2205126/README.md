# CrickDesk: Cricket Player Management System


## Overview

CrickDesk is a comprehensive cricket player management system developed as the culminating project for CSE 108: Object Oriented Programming Language Sessional. The application implements a sophisticated client-server architecture utilizing Java Socket Programming and JavaFX framework to deliver a robust, multi-user platform for managing cricket player databases across multiple clubs. The system facilitates real-time player transactions, comprehensive search functionalities, and detailed player analytics through an intuitive graphical user interface. This project demonstrates advanced object-oriented design principles, network programming concepts, and modern GUI development techniques.

<div align="center">
  
[![GitHub Repository](https://img.shields.io/badge/GitHub-CrickDesk-blue?style=for-the-badge&logo=github)](https://github.com/Ocarina-33/CrickDesk)
[![Java](https://img.shields.io/badge/Java-ED8B00?style=for-the-badge&logo=java&logoColor=white)](https://www.oracle.com/java/)
[![JavaFX](https://img.shields.io/badge/JavaFX-007396?style=for-the-badge&logo=java&logoColor=white)](https://openjfx.io/)

</div>

---
## Technical Implementation

### Technology Stack

<table align="center">
<tr>
<td align="center" width="50%">

**Backend Technologies**

| Technology | Purpose |
|------------|---------|
| Java SE | Core programming language |
| Socket Programming | Network communication |
| Multithreading | Concurrent client handling |
| Object Serialization | Data transmission |
| File I/O | Data persistence |

</td>
<td align="center" width="50%">

**Frontend Technologies**

| Technology | Purpose |
|------------|---------|
| JavaFX | GUI framework |
| FXML | Declarative UI markup |
| Scene Builder | Visual layout design |
| CSS Styling | UI aesthetics |
| Event Handling | User interaction |

</td>
</tr>
</table>

---

## Project Structure

```
CrickDesk/
├── client/
│   └── Client.java                          # Client application entry point
├── server/
│   ├── Server.java                          # Server initialization and socket management
│   └── ClientService.java                   # Client request handler (Runnable)
├── data/
│   ├── Player.java                          # Player entity model
│   ├── Club.java                            # Club entity model
│   ├── PlayerDatabase.java                  # Database management and operations
│   ├── players.txt                          # Player data persistence file
│   └── passwords.txt                        # User credentials storage
├── controllers/
│   ├── LoginController.java                 # Authentication interface controller
│   ├── MenuController.java                  # Main menu controller
│   ├── SearchPlayers.java                   # Search navigation controller
│   ├── PlayerByNameController.java          # Name search controller
│   ├── PlayerByClubAndCountryController.java
│   ├── PlayerByPositionController.java
│   ├── PlayerBySalaryRangeController.java
│   ├── SearchClubs.java                     # Club analytics controller
│   ├── CountryWisePlayerCountController.java
│   ├── MarketPlaceController.java           # Transfer market controller
│   ├── AddPlayer.java                       # Player addition controller
│   ├── DetailsController.java               # Player details display controller
│   └── Congratulations.java                 # Success confirmation controller
├── util/
│   └── SocketWrapper.java                   # Socket I/O utility wrapper
├── fxml/
│   ├── login.fxml                           # Login interface layout
│   ├── menu.fxml                            # Main menu layout
│   ├── SearchPlayers.fxml                   # Search options layout
│   ├── PlayerByName.fxml
│   ├── PlayerByClubAndCountry.fxml
│   ├── PlayerByPosition.fxml
│   ├── PlayerBySalaryRange.fxml
│   ├── SearchClubs.fxml
│   ├── CountryWisePlayerCount.fxml
│   ├── MarketPlace.fxml
│   ├── AddPlayer.fxml
│   ├── details.fxml
│   └── Congratulations.fxml
└── resources/
    ├── images/                              # Player and club images
    └── styles/                              # CSS stylesheets
```

---

---

## Installation and Execution

### Prerequisites

- Java Development Kit (JDK) 8 or higher
- JavaFX SDK (if not bundled with JDK)
- Network connectivity for client-server communication

## Academic Information

<div align="center">

### Project Details

| | |
|:---|:---|
| **Student Name** | Humaira Ali Shuvra |
| **Student ID** | 2205126 |
| **Course Code** | CSE 108 |
| **Course Title** | Object Oriented Programming Language Sessional |
| **Academic Level** | Level-1, Term-2 |
| **Institution** | [Bangladesh University of Engineering and Technology](https://www.buet.ac.bd/) |
| **Department** | [Computer Science and Engineering](https://cse.buet.ac.bd/) |
| **GitHub Repository** | [github.com/Ocarina-33/CrickDesk](https://github.com/Ocarina-33/CrickDesk) |

</div>

---

<div align="center">

**Project Repository**

[![GitHub](https://img.shields.io/badge/View_on-GitHub-black?style=for-the-badge&logo=github)](https://github.com/Ocarina-33/CrickDesk)

</div>

---

**Last Updated**: November 2025
