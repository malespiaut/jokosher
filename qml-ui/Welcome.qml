import QtQuick 1.1;
import com.nokia.meego 1.0;

Page { 
        id: welcomePage;
	anchors.margins: rootWin.pageMargin;

	Image {
		source: "../images/jokosher-logo.png";
		anchors.horizontalCenter: parent.horizontalCenter;
	}

	Column {
		
		anchors.centerIn: parent;
		anchors.verticalCenterOffset: 50;
		spacing: 30;

		Button {
			text: "New Project";
			onClicked: {
				rootWin.openFile("Workspace.qml");
				rootWin.newProject();
			}
		}

		Button {
			text: "Open Project";
			onClicked: {
				rootWin.closeProject();
				rootWin.updateRecentProjects();
				rootWin.openFile("OpenProject.qml");
			}
		}

		Button {
			text: "Preferences";
			onClicked: rootWin.openFile("Preferences.qml");
		}

		Button {
			text: "About";
			onClicked: rootWin.openFile("About.qml");
		}

	}
}
