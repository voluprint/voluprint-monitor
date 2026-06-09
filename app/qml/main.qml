//import QtCore 2.0
import QtQuick
import QtQuick.Window
import QtQuick.Controls
import QtQuick.Layouts

//import "ui" as Ui

Window {
    id: window
    width: 1200; height: 800
    visible: true

    title: qsTr("Voluprint")

    SplitView {
        id: mainSplitView
        anchors.fill: parent
        orientation: Qt.Vertical
        
        
        Rectangle {
            id: topMenu
            focus: true
            SplitView.fillWidth: true
            SplitView.preferredHeight: 100
            
            SplitView.minimumHeight: 100
    
            TabBar {
                id: tabBar
                
                font.pointSize: 14
                font.bold: true

                width: 400; height: 25

                TabButton {
                    text: qsTr("Workstation")
                }

                TabButton {
                    
                    text: qsTr("Printers")
                }
            }

            StackLayout {
                anchors.fill: parent
                currentIndex: tabBar.currentIndex

                Item {
                    Text { text: "1" }
                }

                Item {
                    Text { text: "2" }
                }
            }

            color: "red"
        }

        Rectangle {
            id: content
            SplitView.fillWidth: true
            SplitView.fillHeight: true
            //width: parent.width; height: 100

            color: "blue"
        }
    }
}
