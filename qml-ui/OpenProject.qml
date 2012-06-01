import QtQuick 1.1;
import com.nokia.meego 1.0;

Page { 
	id: openprojectPage;
	anchors.leftMargin: rootWin.pageMargin;
	tools: commonTools;

	Rectangle {
		id: blackBg;
		anchors.top: parent.top;
		width: parent.width;
		height: lblOpenProj.height + rootWin.pageMargin + rootWin.pageMargin;
		color: "#000000";
	}

	Label {
		id: lblOpenProj;
		text: "Open Project";
		anchors.top: parent.top;
		anchors.margins: rootWin.pageMargin;
		anchors.horizontalCenter: parent.horizontalCenter;
	}

	ListView {
		id: projectList;
		model: projectsModel;
		anchors.top: blackBg.bottom;
		height: parent.height - lblOpenProj.height - rootWin.pageMargin - rootWin.pageMargin;
		width: parent.width;
		spacing: 20;
		z: -1;

		delegate: Component {

			Item {
				height: 64;
				width: projectList.width;

				Label {
					id: projectName;
					text: name;
					width: parent.width - btnDel.width - rootWin.pageMargin;
					elide: Text.ElideRight;
					font.bold: true;
					font.pixelSize: 32;
				}

				Label {
					anchors.top: projectName.bottom;
					text: "Last modified: " + date;
					font.pixelSize: 18;
					color: "#797979";
				}

				Button {
					id: btnDel;
					anchors.right: parent.right;
					anchors.rightMargin: rootWin.pageMargin;
					width: 64;
					height: 64;
					Image {
						anchors.centerIn: parent;
						source: "image://theme/icon-m-toolbar-delete" + (theme.inverted ? "-white" : "");
					}
					
					onClicked: {
						deleteMessage.titleText = "Delete '" + name + "'?"
						deleteMessage.filename = filename
						deleteMessage.open();
					}
				}

				MouseArea {
					anchors.fill: parent;
					z: -1;
					onClicked: {
						rootWin.pageStack.pop(null, true)
						rootWin.openProject(filename);
						rootWin.openFile("Workspace.qml");
					}
				}
			}

		}
	}

	QueryDialog {
		id: deleteMessage;
		message: "Are you sure you wish to delete this project?"
		property string filename: "";
		acceptButtonText: "Yes, delete this project";
		rejectButtonText: "No, keep this project";

		onAccepted: {
			rootWin.deleteProject(filename);
			rootWin.updateRecentProjects();
		}
	}

}
